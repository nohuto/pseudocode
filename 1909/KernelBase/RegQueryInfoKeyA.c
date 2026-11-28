/*
 * XREFs of RegQueryInfoKeyA @ 0x180074420
 * Callers:
 *     SHRegQueryInfoUSKeyA @ 0x1800D4940 (SHRegQueryInfoUSKeyA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x1800325F0 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegQueryInfoKey @ 0x1800335D0 (LocalBaseRegQueryInfoKey.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180034E40 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008AC50 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegQueryInfoKeyA(
        HKEY hKey,
        LPSTR lpClass,
        LPDWORD lpcchClass,
        LPDWORD lpReserved,
        LPDWORD lpcSubKeys,
        LPDWORD lpcbMaxSubKeyLen,
        LPDWORD lpcbMaxClassLen,
        LPDWORD lpcValues,
        LPDWORD lpcbMaxValueNameLen,
        LPDWORD lpcbMaxValueLen,
        LPDWORD lpcbSecurityDescriptor,
        PFILETIME lpftLastWriteTime)
{
  LSTATUS v14; // edi
  char *v15; // r14
  char *v16; // rcx
  ULONG *v17; // rax
  UNICODE_STRING *p_SourceString; // r12
  unsigned __int64 v19; // r13
  USHORT Length; // ax
  USHORT v22; // ax
  NTSTATUS v23; // eax
  LSTATUS v24; // [rsp+50h] [rbp-B8h]
  DWORD v25; // [rsp+54h] [rbp-B4h] BYREF
  DWORD v26; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+5Ch] [rbp-ACh] BYREF
  DWORD v28; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v29; // [rsp+68h] [rbp-A0h] BYREF
  int v30; // [rsp+70h] [rbp-98h] BYREF
  __int64 v31; // [rsp+78h] [rbp-90h] BYREF
  DWORD *v32; // [rsp+80h] [rbp-88h]
  __int64 v33; // [rsp+88h] [rbp-80h] BYREF
  PVOID P; // [rsp+90h] [rbp-78h]
  UNICODE_STRING *v35; // [rsp+98h] [rbp-70h]
  __int64 v36; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v37; // [rsp+A8h] [rbp-60h] BYREF
  _STRING DestinationString; // [rsp+B0h] [rbp-58h] BYREF
  UNICODE_STRING SourceString; // [rsp+C0h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+110h] [rbp+8h] BYREF
  LPSTR v41; // [rsp+118h] [rbp+10h]
  LPDWORD v42; // [rsp+120h] [rbp+18h]
  __int64 v43; // [rsp+128h] [rbp+20h] BYREF

  v42 = lpcchClass;
  v41 = lpClass;
  KeyHandle = hKey;
  v28 = 0;
  v26 = 0;
  LODWORD(v29) = 0;
  LODWORD(v43) = 0;
  v27 = 0LL;
  v31 = 0LL;
  v37 = 0LL;
  v36 = 0LL;
  v25 = 0;
  v33 = 0LL;
  P = 0LL;
  if ( lpReserved || lpClass && !lpcchClass )
    return 87;
  v14 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, (HKEY *)&v37, (PVOID *)&v36);
  v24 = v14;
  if ( !v14 )
  {
    if ( !lpClass && lpcchClass )
      *lpcchClass = 0;
    v15 = (char *)((unsigned __int64)&v25 & -(__int64)(lpcbMaxClassLen != 0LL));
    v16 = (char *)&v27 + 4;
    v17 = (ULONG *)(((unsigned __int64)&v27 + 4) & -(__int64)(lpcbSecurityDescriptor != 0LL));
    v32 = v17;
    if ( lpClass && *lpcchClass )
    {
      p_SourceString = (UNICODE_STRING *)&v33;
      v35 = (UNICODE_STRING *)&v33;
      P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x208uLL);
      if ( !P )
      {
        v14 = 14;
LABEL_48:
        v24 = v14;
        goto LABEL_34;
      }
      LODWORD(v33) = 34078720;
      v14 = 0;
      v17 = v32;
    }
    else
    {
      p_SourceString = &SourceString;
      v35 = &SourceString;
      *(_DWORD *)&SourceString.Length = 0;
      SourceString.Buffer = 0LL;
    }
    v19 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) == 0 )
    {
      v14 = LocalBaseRegQueryInfoKey(KeyHandle, (__int64)p_SourceString, &v28, &v26, v15, &v29, &v43, &v27, v17, &v31);
      v24 = v14;
LABEL_11:
      v26 >>= 1;
      if ( v15 )
        v25 >>= 1;
      LODWORD(v43) = (unsigned int)v43 >> 1;
      Length = p_SourceString->Length;
      if ( p_SourceString->Length >= 2u )
      {
        Length -= 2;
        p_SourceString->Length = Length;
      }
      if ( !v14 && lpClass && *lpcchClass )
      {
        v22 = -1;
        if ( *lpcchClass <= 0xFFFF )
          v22 = *(_WORD *)lpcchClass;
        DestinationString.MaximumLength = v22;
        DestinationString.Buffer = lpClass;
        v23 = RtlUnicodeStringToAnsiString(&DestinationString, p_SourceString, 0);
        *lpcchClass = DestinationString.Length;
        v14 = RtlNtStatusToDosError(v23);
        v24 = v14;
      }
      else if ( lpcchClass )
      {
        if ( Length )
          *lpcchClass = Length >> 1;
        else
          *lpcchClass = 0;
      }
      if ( lpcSubKeys )
        *lpcSubKeys = v28;
      if ( lpcbMaxSubKeyLen )
        *lpcbMaxSubKeyLen = v26;
      if ( lpcbMaxClassLen )
        *lpcbMaxClassLen = v25;
      if ( lpcValues )
        *lpcValues = v29;
      if ( lpcbMaxValueNameLen )
        *lpcbMaxValueNameLen = v43;
      if ( lpcbMaxValueLen )
        *lpcbMaxValueLen = v27;
      if ( lpcbSecurityDescriptor )
        *lpcbSecurityDescriptor = HIDWORD(v27);
      if ( lpftLastWriteTime )
        *lpftLastWriteTime = (struct _FILETIME)v31;
      goto LABEL_34;
    }
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v16) )
      goto LABEL_11;
    v15 = (char *)&v25;
    v32 = &v25;
    v14 = RemoteRegQueryInfoKeyWrapper(
            v19 & 0xFFFFFFFFFFFFFFFEuLL,
            p_SourceString,
            &v28,
            &v26,
            &v25,
            &v29,
            &v43,
            &v27,
            (char *)&v27 + 4,
            &v31);
    v24 = v14;
    if ( (v14 && v14 != 234 || v26 <= 0x7FFF0000)
      && (v14 && v14 != 234 || v25 <= 0x7FFF0000)
      && (v14 && v14 != 234 || (unsigned int)v43 <= 0x7FFF0000)
      && (v14 && v14 != 234 || (unsigned int)v27 <= 0x7FFF0000)
      && (v14 && v14 != 234 || HIDWORD(v27) <= 0x7FFF0000) )
    {
      if ( !v14 )
      {
        v30 = 0;
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent(2147418112LL) )
        {
          if ( !(unsigned int)BaseRegGetVersion(v19 & 0xFFFFFFFFFFFFFFFEuLL, &v30) && (unsigned int)(v30 - 5) > 5 )
          {
            LODWORD(v43) = 2 * v43;
            LODWORD(v27) = 2 * v27;
          }
        }
      }
      goto LABEL_11;
    }
    v14 = 13;
    goto LABEL_48;
  }
LABEL_34:
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v14 = v24;
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v37, v36);
  return v14;
}
