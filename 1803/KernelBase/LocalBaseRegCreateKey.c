/*
 * XREFs of LocalBaseRegCreateKey @ 0x18002DA00
 * Callers:
 *     RegCreateKeyExInternalW @ 0x18002D740 (RegCreateKeyExInternalW.c)
 *     RegCreateKeyExInternalA @ 0x180056470 (RegCreateKeyExInternalA.c)
 * Callees:
 *     BaseRegCreateMultipartKey @ 0x18002A988 (BaseRegCreateMultipartKey.c)
 *     Wow64NtCreateKey @ 0x18002E57C (Wow64NtCreateKey.c)
 *     BaseRegGetKeySemantics @ 0x180032E94 (BaseRegGetKeySemantics.c)
 *     BaseRegMapClassRegistrationKey @ 0x180058264 (BaseRegMapClassRegistrationKey.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18007CCF8 (IsTermsrvDeleteKeyPresent.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     BaseRegMapClassOnAccessDenied @ 0x1800ECC34 (BaseRegMapClassOnAccessDenied.c)
 *     ExtractClassKey @ 0x1800ED170 (ExtractClassKey.c)
 */

ULONG __fastcall LocalBaseRegCreateKey(
        void *a1,
        UNICODE_STRING *a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        HANDLE *a7,
        _DWORD *a8,
        __int64 a9)
{
  UNICODE_STRING v12; // xmm6
  PWCH Buffer; // rcx
  int v14; // ecx
  int v15; // edx
  HANDLE v16; // rdi
  __int64 v17; // rsi
  int v18; // eax
  NTSTATUS KeySemantics; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  void *v23; // rcx
  int v24; // eax
  int v25; // eax
  PULONG ResultLength; // [rsp+28h] [rbp-E0h]
  int v27; // [rsp+30h] [rbp-D8h]
  __int64 v28; // [rsp+38h] [rbp-D0h]
  __int64 *v29; // [rsp+40h] [rbp-C8h]
  int v30; // [rsp+58h] [rbp-B0h]
  int v31; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v32; // [rsp+60h] [rbp-A8h]
  HANDLE v33; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+70h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-90h] BYREF
  __int64 v36; // [rsp+80h] [rbp-88h] BYREF
  __int64 v37; // [rsp+88h] [rbp-80h]
  PVOID v38; // [rsp+90h] [rbp-78h]
  int v39; // [rsp+98h] [rbp-70h]
  UNICODE_STRING *v40; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v41; // [rsp+A8h] [rbp-60h]
  _BYTE v42[8]; // [rsp+B0h] [rbp-58h] BYREF
  PVOID P; // [rsp+B8h] [rbp-50h]
  _DWORD *v44; // [rsp+C0h] [rbp-48h]
  ULONG v45; // [rsp+C8h] [rbp-40h] BYREF
  int v46; // [rsp+D0h] [rbp-38h] BYREF
  HANDLE v47; // [rsp+D8h] [rbp-30h]
  __int64 v48; // [rsp+E0h] [rbp-28h]
  int v49; // [rsp+E8h] [rbp-20h]
  __int64 v50; // [rsp+F0h] [rbp-18h]
  __int64 v51; // [rsp+F8h] [rbp-10h]
  _BYTE KeyInformation[20]; // [rsp+100h] [rbp-8h] BYREF
  int v53; // [rsp+114h] [rbp+Ch]
  _BYTE v54[384]; // [rsp+128h] [rbp+20h] BYREF

  v44 = a8;
  Handle = a1;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  LODWORD(v32) = a4;
  v41 = a9;
  memset_0(v54, 0, sizeof(v54));
  v12 = *a2;
  P = 0LL;
  v33 = 0LL;
  v40 = 0LL;
  v31 = 1;
  v30 = 1;
  if ( a2->Length < 2u )
    return 87;
  Buffer = a2->Buffer;
  if ( !Buffer
    || (a2->Length & 1) != 0
    || Buffer[((unsigned __int64)a2->Length >> 1) - 1]
    || !a7
    || !a3
    || (*(_BYTE *)a3 & 1) != 0
    || *(_WORD *)a3 && !*(_QWORD *)(a3 + 8) )
  {
    return 87;
  }
  *a7 = 0LL;
  a2->Length -= 2;
  if ( *a2->Buffer == 92 )
  {
    KeySemantics = -1073741767;
    goto LABEL_41;
  }
  if ( *(_WORD *)a3 )
    *(_WORD *)a3 -= 2;
  v14 = 64;
  if ( a6 && *(_BYTE *)(a6 + 24) )
    v14 = 66;
  v15 = v14 | 0x100;
  if ( (a4 & 8) == 0 )
    v15 = v14;
  v39 = v15;
  if ( ((unsigned __int8)Handle & 2) == 0
    && ((g_RegKrnGlobalState & 2) == 0 || !(unsigned int)ExtractClassKey(&Handle, a2, a9)) )
  {
    v16 = Handle;
    v36 = 0LL;
    v17 = (__int64)a2;
    v37 = 0LL;
    v38 = 0LL;
    v33 = Handle;
    v40 = a2;
    goto LABEL_18;
  }
  LODWORD(v36) = v36 & 0xFFFFFFDF;
  v38 = v54;
  HIDWORD(v37) = 384;
  KeySemantics = BaseRegGetKeySemantics(Handle, a2);
  if ( KeySemantics < 0 )
    goto LABEL_39;
  v24 = BaseRegMapClassRegistrationKey(
          (_DWORD)Handle,
          (_DWORD)a2,
          a4,
          (unsigned int)&v36,
          (__int64)v42,
          (__int64)&v31,
          (__int64)&v33,
          (__int64)&v40,
          a9);
  v16 = v33;
  KeySemantics = v24;
  if ( v24 < 0 )
    goto LABEL_36;
  v17 = (__int64)v40;
  while ( 1 )
  {
LABEL_18:
    v18 = v30;
    KeySemantics = -1073741772;
    if ( v30 )
    {
      if ( a6 )
      {
        v23 = *(void **)(a6 + 8);
        if ( v23 )
        {
          if ( !RtlValidRelativeSecurityDescriptor(v23, *(_DWORD *)(a6 + 16), 0) )
          {
            KeySemantics = -1073741811;
            goto LABEL_36;
          }
        }
      }
      v49 = v39;
      v46 = 48;
      v47 = v16;
      v48 = v17;
      if ( a6 )
        v50 = *(_QWORD *)(a6 + 8);
      else
        v50 = 0LL;
      v51 = 0LL;
      v29 = &v34;
      if ( v41 )
        v28 = v41;
      else
        v28 = 0LL;
      v27 = v32;
      HIDWORD(ResultLength) = HIDWORD(a3);
      KeySemantics = Wow64NtCreateKey(a7, a5, &v46);
      if ( KeySemantics == 1073741846 )
      {
        KeySemantics = NtQueryKey(*a7, KeyCachedInformation, KeyInformation, 0x28u, &v45);
        NtClose(*a7);
        if ( KeySemantics < 0 )
        {
LABEL_27:
          v18 = v30;
          goto LABEL_28;
        }
        *a7 = (HANDLE)v53;
      }
      if ( KeySemantics >= 0 && (_DWORD)v34 == 1 && (unsigned __int8)IsTermsrvDeleteKeyPresent(v21, v20, 0LL) )
      {
        LODWORD(ResultLength) = v32;
        TermsrvCreateRegEntry(*a7, &v46, 0LL, a3, ResultLength);
      }
      goto LABEL_27;
    }
LABEL_28:
    if ( (g_RegKrnGlobalState & 2) == 0 || !v18 || KeySemantics != -1073741790 || (v36 & 4) == 0 || !v31 )
      break;
LABEL_69:
    if ( P )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      P = 0LL;
      v17 = (__int64)v40;
    }
    v25 = BaseRegMapClassOnAccessDenied(&v36, &v33, v17, &v31, v41, v27, v28, v29);
    v16 = v33;
    KeySemantics = v25;
    if ( v25 < 0 )
      goto LABEL_36;
  }
  v30 = 0;
  if ( KeySemantics < 0 )
  {
    KeySemantics = BaseRegCreateMultipartKey(
                     (__int64)v16,
                     v17,
                     a3,
                     (unsigned int)v32,
                     a5,
                     a6,
                     (__int64 *)a7,
                     v44,
                     v39,
                     v41);
  }
  else if ( v44 )
  {
    *v44 = v34;
  }
  if ( (g_RegKrnGlobalState & 2) != 0 && KeySemantics == -1073741790 )
  {
    if ( (v36 & 4) == 0 || !v31 )
      goto LABEL_36;
    goto LABEL_69;
  }
  if ( KeySemantics >= 0 && (v36 & 4) != 0 )
    *a7 = (HANDLE)((unsigned __int64)*a7 | 2);
LABEL_36:
  if ( v16 && v16 != Handle )
    NtClose(v16);
LABEL_39:
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
LABEL_41:
  if ( (v36 & 0x20) != 0 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v38);
  *a2 = v12;
  return RtlNtStatusToDosError(KeySemantics);
}
