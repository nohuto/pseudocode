/*
 * XREFs of RegQueryInfoKeyA @ 0x180070F40
 * Callers:
 *     SHRegQueryInfoUSKeyA @ 0x1800D5C20 (SHRegQueryInfoUSKeyA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180028E90 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180029FA0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800895B0 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x180092138 (BaseRegQueryInfoKeyOldInternal.c)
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
  LSTATUS InfoKeyOldInternal; // edi
  DWORD *v15; // r14
  char *v16; // rcx
  __int64 v17; // rax
  UNICODE_STRING *p_SourceString; // r12
  unsigned __int64 v19; // r13
  USHORT Length; // ax
  DWORD v21; // ecx
  NTSTATUS v22; // eax
  LSTATUS v24; // [rsp+50h] [rbp-B8h]
  DWORD v25; // [rsp+54h] [rbp-B4h] BYREF
  DWORD v26; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+5Ch] [rbp-ACh] BYREF
  DWORD v28; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v29; // [rsp+68h] [rbp-A0h] BYREF
  int v30; // [rsp+70h] [rbp-98h] BYREF
  __int64 v31; // [rsp+78h] [rbp-90h] BYREF
  __int64 v32; // [rsp+80h] [rbp-88h]
  UNICODE_STRING SourceString; // [rsp+88h] [rbp-80h] BYREF
  UNICODE_STRING *v34; // [rsp+98h] [rbp-70h]
  __int64 v35; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v36; // [rsp+A8h] [rbp-60h] BYREF
  _STRING DestinationString; // [rsp+B0h] [rbp-58h] BYREF
  int v38; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v39; // [rsp+C8h] [rbp-40h]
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
  v36 = 0LL;
  v35 = 0LL;
  v25 = 0;
  *(_QWORD *)&SourceString.Length = 0LL;
  SourceString.Buffer = 0LL;
  if ( lpReserved || lpClass && !lpcchClass )
    return 87;
  InfoKeyOldInternal = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, (HKEY *)&v36, (PVOID *)&v35);
  v24 = InfoKeyOldInternal;
  if ( !InfoKeyOldInternal )
  {
    if ( !lpClass && lpcchClass )
      *lpcchClass = 0;
    v15 = (DWORD *)((unsigned __int64)&v25 & -(__int64)(lpcbMaxClassLen != 0LL));
    v16 = (char *)&v27 + 4;
    v17 = ((unsigned __int64)&v27 + 4) & -(__int64)(lpcbSecurityDescriptor != 0LL);
    v32 = v17;
    if ( lpClass && *lpcchClass )
    {
      p_SourceString = &SourceString;
      v34 = &SourceString;
      SourceString.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x208uLL);
      if ( !SourceString.Buffer )
      {
        InfoKeyOldInternal = 14;
LABEL_12:
        v24 = InfoKeyOldInternal;
        goto LABEL_69;
      }
      *(_DWORD *)&SourceString.Length = 34078720;
      InfoKeyOldInternal = 0;
      v17 = v32;
    }
    else
    {
      p_SourceString = (UNICODE_STRING *)&v38;
      v34 = (UNICODE_STRING *)&v38;
      v38 = 0;
      v39 = 0LL;
    }
    v19 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v16) )
      {
        v15 = &v25;
        v32 = (__int64)&v25;
        InfoKeyOldInternal = RemoteRegQueryInfoKeyWrapper(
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
        v24 = InfoKeyOldInternal;
        if ( (!InfoKeyOldInternal || InfoKeyOldInternal == 234) && v26 > 0x7FFF0000
          || (!InfoKeyOldInternal || InfoKeyOldInternal == 234) && v25 > 0x7FFF0000
          || (!InfoKeyOldInternal || InfoKeyOldInternal == 234) && (unsigned int)v43 > 0x7FFF0000
          || (!InfoKeyOldInternal || InfoKeyOldInternal == 234) && (unsigned int)v27 > 0x7FFF0000
          || (!InfoKeyOldInternal || InfoKeyOldInternal == 234) && HIDWORD(v27) > 0x7FFF0000 )
        {
          InfoKeyOldInternal = 13;
          goto LABEL_12;
        }
        if ( !InfoKeyOldInternal )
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
      }
    }
    else
    {
      InfoKeyOldInternal = BaseRegQueryInfoKeyOldInternal(
                             KeyHandle,
                             (__int64)v15,
                             (__int64)&v29,
                             (__int64)&v43,
                             (__int64)&v27,
                             v17,
                             (__int64)&v31);
      v24 = InfoKeyOldInternal;
    }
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
    if ( !InfoKeyOldInternal && lpClass && (v21 = *lpcchClass) != 0 )
    {
      DestinationString.MaximumLength = -1;
      if ( v21 <= 0xFFFF )
        DestinationString.MaximumLength = v21;
      DestinationString.Buffer = lpClass;
      v22 = RtlUnicodeStringToAnsiString(&DestinationString, p_SourceString, 0);
      *lpcchClass = DestinationString.Length;
      InfoKeyOldInternal = RtlNtStatusToDosError(v22);
      v24 = InfoKeyOldInternal;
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
  }
LABEL_69:
  if ( SourceString.Buffer )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
    InfoKeyOldInternal = v24;
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v36, v35);
  return InfoKeyOldInternal;
}
