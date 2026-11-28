/*
 * XREFs of NullTerminateRegExpandSzString @ 0x180061874
 * Callers:
 *     RegGetValueW @ 0x18002DF40 (RegGetValueW.c)
 *     FixRegData @ 0x1800617A4 (FixRegData.c)
 * Callees:
 *     RegQueryValueExA @ 0x18002CB40 (RegQueryValueExA.c)
 *     RegQueryValueExW @ 0x18002E8B0 (RegQueryValueExW.c)
 *     GetLastError @ 0x180034AD0 (GetLastError.c)
 *     _ExpandRegString @ 0x180061AC0 (_ExpandRegString.c)
 *     NullTerminateRegSzString @ 0x180061C84 (NullTerminateRegSzString.c)
 *     memcpy_0 @ 0x180091CE7 (memcpy_0.c)
 */

__int64 __fastcall NullTerminateRegExpandSzString(
        HKEY a1,
        const CHAR *a2,
        _DWORD *a3,
        void *a4,
        unsigned int *a5,
        unsigned int a6,
        DWORD cbData,
        char a8)
{
  DWORD LastError; // ebx
  unsigned int v10; // r15d
  DWORD v11; // eax
  unsigned int v12; // r12d
  unsigned int v13; // edi
  void *v14; // rbp
  PVOID lpData; // rax
  void *v16; // rsi
  LSTATUS v17; // eax
  unsigned int v18; // eax
  DWORD v19; // eax
  unsigned int v20; // r15d
  DWORD Type; // [rsp+30h] [rbp-48h] BYREF
  int v23; // [rsp+34h] [rbp-44h]
  unsigned int v24; // [rsp+38h] [rbp-40h]

  LastError = cbData;
  v10 = 2 - (a8 != 0);
  if ( !cbData && a4 )
  {
    v11 = NullTerminateRegSzString((_DWORD)a4, (_DWORD)a5, a6, 0, a8);
    LastError = v11;
    if ( v11 )
    {
      v12 = 0;
      if ( v11 != 234 )
      {
        v13 = 0;
        goto LABEL_6;
      }
    }
    else
    {
      v12 = a6;
    }
    v13 = *a5;
LABEL_6:
    v14 = a4;
    goto LABEL_7;
  }
  v12 = 0;
  if ( !cbData || cbData == 234 )
    v13 = v10 + *a5;
  else
    v13 = 0;
  v14 = 0LL;
LABEL_7:
  v24 = v13;
  if ( !v13 )
    goto LABEL_21;
  if ( !v12 )
  {
    cbData = v13;
    lpData = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v13);
    v16 = lpData;
    if ( lpData )
    {
      if ( v14 )
      {
        memcpy_0(lpData, v14, v13 - v10);
      }
      else
      {
        if ( a8 )
          v17 = RegQueryValueExA(a1, a2, 0LL, &Type, (LPBYTE)lpData, &cbData);
        else
          v17 = RegQueryValueExW(a1, (LPCWSTR)a2, 0LL, &Type, (LPBYTE)lpData, &cbData);
        if ( v17
          || Type != *a3
          || (unsigned int)NullTerminateRegSzString((_DWORD)v16, (unsigned int)&cbData, v13, 0, a8) )
        {
          LastError = 1003;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
          v16 = 0LL;
        }
      }
      v18 = v24;
      if ( v16 )
      {
        v13 = cbData;
      }
      else
      {
        v18 = 0;
        v16 = v14;
      }
      v12 = v18;
      v14 = v16;
    }
    else
    {
      LastError = GetLastError();
    }
LABEL_21:
    if ( !v12 )
      return LastError;
  }
  v23 = v13 / v10;
  v19 = ExpandRegString((LPSTR)v14, v12 / v10);
  v20 = v23 * v10;
  LastError = v19;
  if ( v20 <= v13 )
    v20 = v13;
  *a5 = v20;
  if ( v19 )
  {
    if ( v19 == 234 )
      LastError = a4 != 0LL ? 0xEA : 0;
  }
  else if ( v20 > a6 && a4 )
  {
    LastError = 234;
  }
  if ( v14 != a4 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
  return LastError;
}
