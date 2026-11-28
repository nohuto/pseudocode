/*
 * XREFs of BaseRegCreateKeyInternal @ 0x1800B40A8
 * Callers:
 *     LocalBaseRegCreateKey @ 0x1800321C8 (LocalBaseRegCreateKey.c)
 * Callees:
 *     BaseRegCreateMultipartKey @ 0x18002EAA4 (BaseRegCreateMultipartKey.c)
 *     Wow64NtCreateKey @ 0x180030B70 (Wow64NtCreateKey.c)
 *     BaseRegReleaseKeySemantics @ 0x180034514 (BaseRegReleaseKeySemantics.c)
 *     BaseRegGetKeySemantics @ 0x180034550 (BaseRegGetKeySemantics.c)
 *     BaseRegMapClassRegistrationKey @ 0x180061A64 (BaseRegMapClassRegistrationKey.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180097FBC (IsTermsrvDeleteKeyPresent.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 *     BaseRegMapClassOnAccessDenied @ 0x18012F394 (BaseRegMapClassOnAccessDenied.c)
 *     ExtractClassKey @ 0x18012F834 (ExtractClassKey.c)
 */

ULONG __fastcall BaseRegCreateKeyInternal(
        void *a1,
        _UNICODE_STRING *a2,
        _UNICODE_STRING *a3,
        ULONG a4,
        ACCESS_MASK a5,
        __int64 a6,
        __int64 a7,
        HANDLE *a8,
        _DWORD *a9,
        void *a10)
{
  char v10; // bl
  UNICODE_STRING v13; // xmm6
  HANDLE v14; // rdi
  int v15; // r9d
  PWCH Buffer; // rcx
  NTSTATUS KeySemantics; // ebx
  int v18; // ecx
  int v19; // edx
  __int64 v20; // rsi
  int v21; // eax
  int v22; // eax
  void *v23; // rcx
  NTSTATUS v24; // eax
  char v25; // cl
  int v26; // eax
  NTSTATUS MultipartKey; // eax
  PULONG ResultLength; // [rsp+28h] [rbp-E0h]
  int v30; // [rsp+58h] [rbp-B0h]
  __int64 v32; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+70h] [rbp-98h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp-90h] BYREF
  int v36; // [rsp+80h] [rbp-88h]
  _UNICODE_STRING *v37; // [rsp+88h] [rbp-80h] BYREF
  HANDLE v38; // [rsp+90h] [rbp-78h]
  __int128 v39; // [rsp+98h] [rbp-70h] BYREF
  __int128 v40; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE *v41; // [rsp+B8h] [rbp-50h]
  _DWORD *v42; // [rsp+C0h] [rbp-48h]
  ULONG v43; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v44; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v45; // [rsp+E0h] [rbp-28h]
  int v46; // [rsp+E8h] [rbp-20h]
  __int64 v47; // [rsp+F0h] [rbp-18h]
  __int64 v48; // [rsp+F8h] [rbp-10h]
  _BYTE KeyInformation[20]; // [rsp+100h] [rbp-8h] BYREF
  int v50; // [rsp+114h] [rbp+Ch]
  _BYTE v51[384]; // [rsp+128h] [rbp+20h] BYREF

  v10 = a4;
  v42 = a9;
  KeyHandle = a1;
  v41 = 0LL;
  v38 = a10;
  v40 = 0LL;
  memset_0(v51, 0, sizeof(v51));
  v13 = *a2;
  *((_QWORD *)&v39 + 1) = 0LL;
  v14 = 0LL;
  Handle = 0LL;
  v37 = 0LL;
  v15 = 2;
  LODWORD(v32) = 1;
  v30 = 1;
  if ( a2->Length < 2u
    || (Buffer = a2->Buffer) == 0LL
    || (a2->Length & 1) != 0
    || Buffer[((unsigned __int64)a2->Length >> 1) - 1]
    || !a8
    || !a3
    || (a3->Length & 1) != 0
    || a3->Length && !a3->Buffer )
  {
LABEL_65:
    KeySemantics = -1073741811;
    goto LABEL_66;
  }
  *a8 = 0LL;
  a2->Length -= 2;
  if ( *a2->Buffer == 92 )
  {
    KeySemantics = -1073741767;
    goto LABEL_71;
  }
  if ( a3->Length )
    a3->Length -= 2;
  v18 = 64;
  if ( a6 && *(_BYTE *)(a6 + 24) )
    v18 = 66;
  v19 = v18 | 0x100;
  if ( (v10 & 8) == 0 )
    v19 = v18;
  v36 = v19;
  if ( ((unsigned __int8)KeyHandle & 2) == 0
    && ((g_RegKrnGlobalState & 2) == 0 || !(unsigned int)ExtractClassKey(&KeyHandle, a2, a10)) )
  {
    v14 = KeyHandle;
    v20 = (__int64)a2;
    Handle = KeyHandle;
    v37 = a2;
    goto LABEL_26;
  }
  LODWORD(v40) = v40 & 0xFFFFFFDF;
  v41 = v51;
  HIDWORD(v40) = 384;
  KeySemantics = BaseRegGetKeySemantics(KeyHandle, a2, (int *)&v40);
  if ( KeySemantics < 0 )
    goto LABEL_69;
  v21 = BaseRegMapClassRegistrationKey(
          KeyHandle,
          a2,
          a4,
          (__int64)&v40,
          &v39,
          &v32,
          (__int64)&Handle,
          &v37,
          (__int64)a10);
  v14 = Handle;
  KeySemantics = v21;
  if ( v21 < 0 )
    goto LABEL_66;
  v20 = (__int64)v37;
  while ( 1 )
  {
LABEL_26:
    v22 = v30;
    KeySemantics = -1073741772;
    if ( v30 )
    {
      if ( a6 )
      {
        v23 = *(void **)(a6 + 8);
        if ( v23 )
        {
          if ( !RtlValidRelativeSecurityDescriptor(v23, *(_DWORD *)(a6 + 16), 0) )
            goto LABEL_65;
        }
      }
      v46 = v36;
      LODWORD(v44) = 48;
      *((_QWORD *)&v44 + 1) = v14;
      v45 = v20;
      if ( a6 )
        v47 = *(_QWORD *)(a6 + 8);
      else
        v47 = 0LL;
      v48 = 0LL;
      if ( v38 )
        v24 = Wow64NtCreateKey(a8, a5, &v44, v15, a3, a4, v38, (PULONG)&v34);
      else
        v24 = Wow64NtCreateKey(a8, a5, &v44, v15, a3, a4, 0LL, (PULONG)&v34);
      KeySemantics = v24;
      if ( v24 == 1073741846 )
      {
        KeySemantics = NtQueryKey(*a8, KeyCachedInformation, KeyInformation, 0x28u, &v43);
        NtClose(*a8);
        if ( KeySemantics < 0 )
        {
LABEL_43:
          v22 = v30;
          goto LABEL_44;
        }
        *a8 = (HANDLE)v50;
      }
      if ( KeySemantics >= 0 && (_DWORD)v34 == 1 && IsTermsrvDeleteKeyPresent() )
      {
        LODWORD(ResultLength) = a4;
        TermsrvCreateRegEntry(*a8, &v44, 0LL, a3, ResultLength);
      }
      goto LABEL_43;
    }
LABEL_44:
    v25 = v40;
    if ( (g_RegKrnGlobalState & 2) == 0 || !v22 || KeySemantics != -1073741790 || (v40 & 4) == 0 || !(_DWORD)v32 )
      break;
LABEL_49:
    if ( *((_QWORD *)&v39 + 1) )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)&v39 + 1));
      *((_QWORD *)&v39 + 1) = 0LL;
      v20 = (__int64)v37;
    }
    v26 = BaseRegMapClassOnAccessDenied(&v40, &Handle, v20, &v32, v38);
    v14 = Handle;
    KeySemantics = v26;
    if ( v26 < 0 )
      goto LABEL_66;
  }
  v30 = 0;
  if ( KeySemantics < 0 )
  {
    MultipartKey = BaseRegCreateMultipartKey(
                     (__int64)v14,
                     v20,
                     (__int64)a3,
                     a4,
                     a5,
                     a6,
                     (__int64 *)a8,
                     v42,
                     v36,
                     (__int64)v38);
    v25 = v40;
    KeySemantics = MultipartKey;
  }
  else if ( v42 )
  {
    *v42 = v34;
  }
  if ( (g_RegKrnGlobalState & 2) != 0 && KeySemantics == -1073741790 )
  {
    if ( (v25 & 4) == 0 || !(_DWORD)v32 )
      goto LABEL_66;
    goto LABEL_49;
  }
  if ( KeySemantics >= 0 && (v25 & 4) != 0 )
    *a8 = (HANDLE)((unsigned __int64)*a8 | 2);
LABEL_66:
  if ( v14 && v14 != KeyHandle )
    NtClose(v14);
LABEL_69:
  if ( *((_QWORD *)&v39 + 1) )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)&v39 + 1));
LABEL_71:
  BaseRegReleaseKeySemantics((__int64)&v40);
  *a2 = v13;
  return RtlNtStatusToDosError(KeySemantics);
}
