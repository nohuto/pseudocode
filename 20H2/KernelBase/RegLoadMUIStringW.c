/*
 * XREFs of RegLoadMUIStringW @ 0x18006F5D0
 * Callers:
 *     <none>
 * Callees:
 *     SHLoadIndirectStringInternal @ 0x180029D50 (SHLoadIndirectStringInternal.c)
 *     LoadStringByReference @ 0x18002A270 (LoadStringByReference.c)
 *     GetLastError @ 0x18002CF50 (GetLastError.c)
 *     RegGetValueW @ 0x180032D90 (RegGetValueW.c)
 *     memcpy_0 @ 0x1800B5F87 (memcpy_0.c)
 */

LSTATUS __stdcall RegLoadMUIStringW(
        HKEY hKey,
        LPCWSTR pszValue,
        LPWSTR pszOutBuf,
        DWORD cbOutBuf,
        LPDWORD pcbData,
        DWORD Flags,
        LPCWSTR pszDirectory)
{
  HKEY v7; // rdi
  unsigned __int16 *v8; // r14
  DWORD v10; // r15d
  _WORD *pvData; // rax
  _WORD *v12; // rsi
  LSTATUS ValueW; // eax
  LSTATUS v14; // edi
  DWORD v15; // r10d
  DWORD v16; // ecx
  DWORD v17; // edx
  _WORD *v18; // rax
  __int64 v19; // rcx
  _WORD *v20; // r8
  DWORD LastError; // eax
  ULONG v23; // ebx
  unsigned __int16 *Heap; // rax
  unsigned __int16 *v25; // r14
  unsigned int v26; // ebx
  DWORD v27; // eax
  ULONG pcchBufferOut; // [rsp+40h] [rbp-10h] BYREF
  DWORD v29; // [rsp+44h] [rbp-Ch] BYREF
  DWORD pdwType; // [rsp+48h] [rbp-8h] BYREF

  v7 = hKey;
  v8 = pszOutBuf;
  v29 = 512;
  pcchBufferOut = 0;
  v10 = 0;
  if ( cbOutBuf && !pszOutBuf || (cbOutBuf & 1) != 0 || (Flags & 1) != Flags )
    return 87;
  if ( (Flags & 1) != 0 )
  {
    if ( !pcbData )
      goto LABEL_7;
    return 87;
  }
  if ( !pcbData )
    return 87;
LABEL_7:
  pvData = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x200uLL);
  while ( 1 )
  {
    v12 = pvData;
    if ( !pvData )
      return 8;
    ValueW = RegGetValueW(v7, 0LL, pszValue, 0x1000FFFFu, &pdwType, pvData, &v29);
    v14 = ValueW;
    if ( ValueW != 234 )
      break;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
    pvData = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v29);
    v7 = hKey;
  }
  if ( ValueW )
    goto LABEL_36;
  v15 = ValueW + 1;
  if ( pdwType - 1 <= ValueW + 1 )
  {
    v16 = 0;
    v17 = v29 >> 1;
    if ( v29 >> 1 )
    {
      v18 = v12;
      do
      {
        if ( *v18 == 44 )
          break;
        v16 += v15;
        ++v18;
      }
      while ( v16 < v17 );
    }
    v19 = v16 + 2;
    if ( (unsigned int)v19 < v17 )
    {
      v20 = &v12[v19];
      do
      {
        if ( (unsigned __int16)(*v20 - 48) > 9u )
          break;
        v19 = v15 + (unsigned int)v19;
        ++v20;
      }
      while ( (unsigned int)v19 < v17 );
      if ( (unsigned int)v19 < v17 )
        v12[v19] = 0;
    }
    if ( v17 > v15 && *v12 == 64 && v12[1] == 123 )
      v10 = v15;
    if ( v10 )
    {
      LastError = (unsigned __int16)SHLoadIndirectStringInternal(v12, v8, cbOutBuf >> 1, &pcchBufferOut);
    }
    else if ( LoadStringByReference(5u, 0LL, v12, v8, cbOutBuf >> 1, pszDirectory, &pcchBufferOut) )
    {
      LastError = 0;
    }
    else
    {
      LastError = GetLastError();
    }
    if ( LastError == 122 && (Flags & 1) != 0 )
    {
      v23 = 2 * pcchBufferOut;
      Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * pcchBufferOut);
      v25 = Heap;
      if ( !Heap )
      {
        v14 = 8;
        goto LABEL_36;
      }
      v26 = v23 >> 1;
      if ( v10 )
      {
        v27 = (unsigned __int16)SHLoadIndirectStringInternal(v12, Heap, v26, &pcchBufferOut);
      }
      else if ( LoadStringByReference(5u, 0LL, v12, Heap, v26, pszDirectory, &pcchBufferOut) )
      {
        v27 = 0;
      }
      else
      {
        v27 = GetLastError();
      }
      if ( v27 )
      {
        v14 = v27;
      }
      else
      {
        memcpy_0(pszOutBuf, v25, cbOutBuf);
        pszOutBuf[((unsigned __int64)cbOutBuf >> 1) - 1] = 0;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v25);
      v8 = pszOutBuf;
    }
    else
    {
      v14 = LastError;
    }
    if ( pcbData && (!v14 || v14 == 122) )
      *pcbData = 2 * pcchBufferOut;
    if ( !v8 && !v14 || v14 == 122 )
      v14 = 234;
    goto LABEL_36;
  }
  v14 = 13;
LABEL_36:
  if ( v12 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
  return v14;
}
