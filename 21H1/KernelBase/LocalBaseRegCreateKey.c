/*
 * XREFs of LocalBaseRegCreateKey @ 0x18002B69C
 * Callers:
 *     RegCreateKeyExInternalW @ 0x18002B3E0 (RegCreateKeyExInternalW.c)
 *     RegCreateKeyExInternalA @ 0x180064E50 (RegCreateKeyExInternalA.c)
 * Callees:
 *     Wow64NtCreateKey @ 0x18002BE20 (Wow64NtCreateKey.c)
 *     BaseRegGetKeySemantics @ 0x180030390 (BaseRegGetKeySemantics.c)
 *     BaseRegMapClassRegistrationKey @ 0x180065138 (BaseRegMapClassRegistrationKey.c)
 *     BaseRegCreateMultipartKey @ 0x180067178 (BaseRegCreateMultipartKey.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180090A5C (IsTermsrvDeleteKeyPresent.c)
 *     memset_0 @ 0x180091CFF (memset_0.c)
 *     BaseRegMapClassOnAccessDenied @ 0x18010CE04 (BaseRegMapClassOnAccessDenied.c)
 *     ExtractClassKey @ 0x18010D390 (ExtractClassKey.c)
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
  UNICODE_STRING *v17; // rsi
  int v18; // eax
  int KeySemantics; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  void *v23; // rcx
  int v24; // eax
  int v25; // eax
  PULONG ResultLength; // [rsp+28h] [rbp-E0h]
  int v27; // [rsp+58h] [rbp-B0h]
  int v28; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v29; // [rsp+60h] [rbp-A8h]
  HANDLE v30; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+70h] [rbp-98h]
  HANDLE Handle; // [rsp+78h] [rbp-90h] BYREF
  int v33; // [rsp+80h] [rbp-88h]
  UNICODE_STRING *v34; // [rsp+88h] [rbp-80h] BYREF
  __int64 v35; // [rsp+90h] [rbp-78h]
  char v36[8]; // [rsp+98h] [rbp-70h] BYREF
  PVOID P; // [rsp+A0h] [rbp-68h]
  __int128 v38; // [rsp+A8h] [rbp-60h] BYREF
  PVOID v39; // [rsp+B8h] [rbp-50h]
  _DWORD *v40; // [rsp+C0h] [rbp-48h]
  ULONG v41; // [rsp+C8h] [rbp-40h] BYREF
  int v42; // [rsp+D0h] [rbp-38h] BYREF
  HANDLE v43; // [rsp+D8h] [rbp-30h]
  UNICODE_STRING *v44; // [rsp+E0h] [rbp-28h]
  int v45; // [rsp+E8h] [rbp-20h]
  __int64 v46; // [rsp+F0h] [rbp-18h]
  __int64 v47; // [rsp+F8h] [rbp-10h]
  char KeyInformation[20]; // [rsp+100h] [rbp-8h] BYREF
  int v49; // [rsp+114h] [rbp+Ch]
  _BYTE v50[384]; // [rsp+128h] [rbp+20h] BYREF

  v40 = a8;
  Handle = a1;
  v39 = 0LL;
  LODWORD(v29) = a4;
  v35 = a9;
  v38 = 0LL;
  memset_0(v50, 0, sizeof(v50));
  v12 = *a2;
  P = 0LL;
  v30 = 0LL;
  v34 = 0LL;
  v28 = 1;
  v27 = 1;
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
    goto LABEL_39;
  }
  if ( *(_WORD *)a3 )
    *(_WORD *)a3 -= 2;
  v14 = 64;
  if ( a6 && *(_BYTE *)(a6 + 24) )
    v14 = 66;
  v15 = v14 | 0x100;
  if ( (a4 & 8) == 0 )
    v15 = v14;
  v33 = v15;
  if ( ((unsigned __int8)Handle & 2) == 0
    && ((g_RegKrnGlobalState & 2) == 0 || !(unsigned int)ExtractClassKey(&Handle, a2, a9)) )
  {
    v16 = Handle;
    v17 = a2;
    v30 = Handle;
    v34 = a2;
    goto LABEL_18;
  }
  LODWORD(v38) = v38 & 0xFFFFFFDF;
  v39 = v50;
  HIDWORD(v38) = 384;
  KeySemantics = BaseRegGetKeySemantics(Handle, a2);
  if ( KeySemantics < 0 )
    goto LABEL_37;
  v24 = BaseRegMapClassRegistrationKey(
          (_DWORD)Handle,
          (_DWORD)a2,
          a4,
          (unsigned int)&v38,
          (__int64)v36,
          (__int64)&v28,
          (__int64)&v30,
          (__int64)&v34,
          a9);
  v16 = v30;
  KeySemantics = v24;
  if ( v24 < 0 )
    goto LABEL_34;
  v17 = v34;
  while ( 1 )
  {
LABEL_18:
    v18 = v27;
    KeySemantics = -1073741772;
    if ( v27 )
    {
      if ( a6 )
      {
        v23 = *(void **)(a6 + 8);
        if ( v23 )
        {
          if ( !RtlValidRelativeSecurityDescriptor(v23, *(_DWORD *)(a6 + 16), 0) )
          {
            KeySemantics = -1073741811;
            goto LABEL_34;
          }
        }
      }
      v45 = v33;
      v42 = 48;
      v43 = v16;
      v44 = v17;
      if ( a6 )
        v46 = *(_QWORD *)(a6 + 8);
      else
        v46 = 0LL;
      v47 = 0LL;
      HIDWORD(ResultLength) = HIDWORD(a3);
      KeySemantics = Wow64NtCreateKey(a7, a5, &v42);
      if ( KeySemantics == 1073741846 )
      {
        KeySemantics = NtQueryKey(*a7, KeyCachedInformation, KeyInformation, 0x28u, &v41);
        NtClose(*a7);
        if ( KeySemantics < 0 )
        {
LABEL_25:
          v18 = v27;
          goto LABEL_26;
        }
        *a7 = (HANDLE)v49;
      }
      if ( KeySemantics >= 0 && (_DWORD)v31 == 1 && (unsigned __int8)IsTermsrvDeleteKeyPresent(v21, v20) )
      {
        LODWORD(ResultLength) = v29;
        TermsrvCreateRegEntry(*a7, &v42, 0LL, a3, ResultLength);
      }
      goto LABEL_25;
    }
LABEL_26:
    if ( (g_RegKrnGlobalState & 2) == 0 || !v18 || KeySemantics != -1073741790 || (v38 & 4) == 0 || !v28 )
      break;
LABEL_66:
    if ( P )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      P = 0LL;
      v17 = v34;
    }
    v25 = BaseRegMapClassOnAccessDenied(&v38, &v30, v17, &v28, v35);
    v16 = v30;
    KeySemantics = v25;
    if ( v25 < 0 )
      goto LABEL_34;
  }
  v27 = 0;
  if ( KeySemantics < 0 )
  {
    KeySemantics = BaseRegCreateMultipartKey(
                     (_DWORD)v16,
                     (_DWORD)v17,
                     a3,
                     v29,
                     a5,
                     a6,
                     (__int64)a7,
                     (__int64)v40,
                     v33,
                     v35);
  }
  else if ( v40 )
  {
    *v40 = v31;
  }
  if ( (g_RegKrnGlobalState & 2) != 0 && KeySemantics == -1073741790 )
  {
    if ( (v38 & 4) == 0 || !v28 )
      goto LABEL_34;
    goto LABEL_66;
  }
  if ( KeySemantics >= 0 && (v38 & 4) != 0 )
    *a7 = (HANDLE)((unsigned __int64)*a7 | 2);
LABEL_34:
  if ( v16 && v16 != Handle )
    NtClose(v16);
LABEL_37:
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
LABEL_39:
  if ( (v38 & 0x20) != 0 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v39);
  *a2 = v12;
  return RtlNtStatusToDosError(KeySemantics);
}
