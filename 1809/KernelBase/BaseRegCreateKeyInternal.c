/*
 * XREFs of BaseRegCreateKeyInternal @ 0x180092EFC
 * Callers:
 *     LocalBaseRegCreateKey @ 0x1800281B8 (LocalBaseRegCreateKey.c)
 * Callees:
 *     Wow64NtCreateKey @ 0x1800262C4 (Wow64NtCreateKey.c)
 *     BaseRegReleaseKeySemantics @ 0x180029920 (BaseRegReleaseKeySemantics.c)
 *     BaseRegGetKeySemantics @ 0x1800299B0 (BaseRegGetKeySemantics.c)
 *     BaseRegCreateMultipartKey @ 0x180066F44 (BaseRegCreateMultipartKey.c)
 *     BaseRegMapClassRegistrationKey @ 0x180068778 (BaseRegMapClassRegistrationKey.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18008B3FC (IsTermsrvDeleteKeyPresent.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 *     BaseRegMapClassOnAccessDenied @ 0x18010417C (BaseRegMapClassOnAccessDenied.c)
 *     ExtractClassKey @ 0x18010461C (ExtractClassKey.c)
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
  int v29; // [rsp+58h] [rbp-B0h]
  __int64 v31; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+70h] [rbp-98h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp-90h] BYREF
  int v35; // [rsp+80h] [rbp-88h]
  _UNICODE_STRING *v36; // [rsp+88h] [rbp-80h] BYREF
  __int64 v37; // [rsp+90h] [rbp-78h] BYREF
  __int64 v38; // [rsp+98h] [rbp-70h]
  _BYTE *v39; // [rsp+A0h] [rbp-68h]
  void *v40; // [rsp+A8h] [rbp-60h]
  __int128 v41; // [rsp+B0h] [rbp-58h] BYREF
  _DWORD *v42; // [rsp+C0h] [rbp-48h]
  ULONG ResultLength; // [rsp+C8h] [rbp-40h] BYREF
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
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = a10;
  memset_0(v51, 0, sizeof(v51));
  v13 = *a2;
  *((_QWORD *)&v41 + 1) = 0LL;
  v14 = 0LL;
  Handle = 0LL;
  v36 = 0LL;
  v15 = 2;
  LODWORD(v31) = 1;
  v29 = 1;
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
  v35 = v19;
  if ( ((unsigned __int8)KeyHandle & 2) == 0
    && ((g_RegKrnGlobalState & 2) == 0 || !(unsigned int)ExtractClassKey(&KeyHandle, a2, a10)) )
  {
    v14 = KeyHandle;
    v37 = 0LL;
    v20 = (__int64)a2;
    v38 = 0LL;
    v39 = 0LL;
    Handle = KeyHandle;
    v36 = a2;
    goto LABEL_26;
  }
  LODWORD(v37) = v37 & 0xFFFFFFDF;
  v39 = v51;
  HIDWORD(v38) = 384;
  KeySemantics = BaseRegGetKeySemantics(KeyHandle, a2, (int *)&v37);
  if ( KeySemantics < 0 )
    goto LABEL_69;
  v21 = BaseRegMapClassRegistrationKey(
          KeyHandle,
          a2,
          a4,
          (__int64)&v37,
          &v41,
          &v31,
          (__int64)&Handle,
          &v36,
          (__int64)a10);
  v14 = Handle;
  KeySemantics = v21;
  if ( v21 < 0 )
    goto LABEL_66;
  v20 = (__int64)v36;
  while ( 1 )
  {
LABEL_26:
    v22 = v29;
    KeySemantics = -1073741772;
    if ( v29 )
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
      v46 = v35;
      LODWORD(v44) = 48;
      *((_QWORD *)&v44 + 1) = v14;
      v45 = v20;
      if ( a6 )
        v47 = *(_QWORD *)(a6 + 8);
      else
        v47 = 0LL;
      v48 = 0LL;
      if ( v40 )
        v24 = Wow64NtCreateKey(a8, a5, &v44, v15, a3, a4, v40, (PULONG)&v33);
      else
        v24 = Wow64NtCreateKey(a8, a5, &v44, v15, a3, a4, 0LL, (PULONG)&v33);
      KeySemantics = v24;
      if ( v24 == 1073741846 )
      {
        KeySemantics = NtQueryKey(*a8, KeyCachedInformation, KeyInformation, 0x28u, &ResultLength);
        NtClose(*a8);
        if ( KeySemantics < 0 )
        {
LABEL_43:
          v22 = v29;
          goto LABEL_44;
        }
        *a8 = (HANDLE)v50;
      }
      if ( KeySemantics >= 0 && (_DWORD)v33 == 1 && IsTermsrvDeleteKeyPresent() )
        TermsrvCreateRegEntry(*a8, &v44, 0LL, a3, a4);
      goto LABEL_43;
    }
LABEL_44:
    v25 = v37;
    if ( (g_RegKrnGlobalState & 2) == 0 || !v22 || KeySemantics != -1073741790 || (v37 & 4) == 0 || !(_DWORD)v31 )
      break;
LABEL_49:
    if ( *((_QWORD *)&v41 + 1) )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)&v41 + 1));
      *((_QWORD *)&v41 + 1) = 0LL;
      v20 = (__int64)v36;
    }
    v26 = BaseRegMapClassOnAccessDenied(&v37, &Handle, v20, &v31, v40);
    v14 = Handle;
    KeySemantics = v26;
    if ( v26 < 0 )
      goto LABEL_66;
  }
  v29 = 0;
  if ( KeySemantics < 0 )
  {
    MultipartKey = BaseRegCreateMultipartKey(v14, v20, a3, a4, a5, a6, a8, v42, v35, v40);
    v25 = v37;
    KeySemantics = MultipartKey;
  }
  else if ( v42 )
  {
    *v42 = v33;
  }
  if ( (g_RegKrnGlobalState & 2) != 0 && KeySemantics == -1073741790 )
  {
    if ( (v25 & 4) == 0 || !(_DWORD)v31 )
      goto LABEL_66;
    goto LABEL_49;
  }
  if ( KeySemantics >= 0 && (v25 & 4) != 0 )
    *a8 = (HANDLE)((unsigned __int64)*a8 | 2);
LABEL_66:
  if ( v14 && v14 != KeyHandle )
    NtClose(v14);
LABEL_69:
  if ( *((_QWORD *)&v41 + 1) )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)&v41 + 1));
LABEL_71:
  BaseRegReleaseKeySemantics((__int64)&v37);
  *a2 = v13;
  return RtlNtStatusToDosError(KeySemantics);
}
