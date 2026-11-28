/*
 * XREFs of LocalBaseRegCreateKey @ 0x18002F1C0
 * Callers:
 *     RegCreateKeyExInternalA @ 0x180010180 (RegCreateKeyExInternalA.c)
 *     RegCreateKeyExInternalW @ 0x18002EF40 (RegCreateKeyExInternalW.c)
 * Callees:
 *     BaseRegMapClassRegistrationKey @ 0x18000CEB8 (BaseRegMapClassRegistrationKey.c)
 *     BaseRegCreateMultipartKey @ 0x18002CDF8 (BaseRegCreateMultipartKey.c)
 *     Wow64NtCreateKey @ 0x18002FC40 (Wow64NtCreateKey.c)
 *     BaseRegGetKeySemantics @ 0x180033F50 (BaseRegGetKeySemantics.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18008CB9C (IsTermsrvDeleteKeyPresent.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 *     BaseRegMapClassOnAccessDenied @ 0x180101F10 (BaseRegMapClassOnAccessDenied.c)
 *     ExtractClassKey @ 0x18010249C (ExtractClassKey.c)
 */

ULONG __fastcall LocalBaseRegCreateKey(
        void *a1,
        UNICODE_STRING *a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        _QWORD *a7,
        int *a8,
        __int64 a9)
{
  UNICODE_STRING v12; // xmm0
  USHORT Length; // ax
  int i; // edx
  PWCH Buffer; // rcx
  int v16; // ecx
  int v17; // r14d
  HANDLE v18; // rsi
  __int64 v19; // r12
  NTSTATUS KeySemantics; // ebx
  _QWORD *v21; // rcx
  void *v23; // rcx
  int v24; // esi
  int v25; // eax
  PULONG ResultLength; // [rsp+20h] [rbp-E0h]
  int v27; // [rsp+28h] [rbp-D8h]
  __int64 v28; // [rsp+30h] [rbp-D0h]
  int v29; // [rsp+50h] [rbp-B0h]
  int v30; // [rsp+54h] [rbp-ACh] BYREF
  int v31; // [rsp+58h] [rbp-A8h]
  HANDLE v32; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v33; // [rsp+68h] [rbp-98h]
  int v34; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING *v35; // [rsp+78h] [rbp-88h] BYREF
  __int64 v36; // [rsp+80h] [rbp-80h]
  HANDLE Handle; // [rsp+88h] [rbp-78h] BYREF
  __int64 v38; // [rsp+90h] [rbp-70h] BYREF
  __int64 v39; // [rsp+98h] [rbp-68h]
  PVOID v40; // [rsp+A0h] [rbp-60h]
  __int128 v41; // [rsp+A8h] [rbp-58h] BYREF
  int *v42; // [rsp+B8h] [rbp-48h]
  ULONG v43; // [rsp+C0h] [rbp-40h] BYREF
  UNICODE_STRING v44; // [rsp+C8h] [rbp-38h]
  int v45; // [rsp+D8h] [rbp-28h] BYREF
  HANDLE v46; // [rsp+E0h] [rbp-20h]
  __int64 v47; // [rsp+E8h] [rbp-18h]
  int v48; // [rsp+F0h] [rbp-10h]
  __int64 v49; // [rsp+F8h] [rbp-8h]
  __int64 v50; // [rsp+100h] [rbp+0h]
  _BYTE KeyInformation[20]; // [rsp+108h] [rbp+8h] BYREF
  int v52; // [rsp+11Ch] [rbp+1Ch]
  _BYTE v53[384]; // [rsp+130h] [rbp+30h] BYREF

  v42 = a8;
  Handle = a1;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v31 = a4;
  v33 = a7;
  v36 = a9;
  memset_0(v53, 0, sizeof(v53));
  v12 = *a2;
  Length = a2->Length;
  *((_QWORD *)&v41 + 1) = 0LL;
  i = 1;
  v29 = 1;
  v30 = 1;
  v32 = 0LL;
  v35 = 0LL;
  v44 = v12;
  if ( Length < 2u )
    return 87;
  Buffer = a2->Buffer;
  if ( !Buffer
    || (Length & 1) != 0
    || Buffer[((unsigned __int64)Length >> 1) - 1]
    || !a7
    || !a3
    || (*(_WORD *)a3 & 1) != 0
    || *(_WORD *)a3 && !*(_QWORD *)(a3 + 8) )
  {
    return 87;
  }
  *a7 = 0LL;
  a2->Length -= 2;
  if ( *a2->Buffer == 92 )
  {
    KeySemantics = -1073741767;
    goto LABEL_42;
  }
  if ( *(_WORD *)a3 )
    *(_WORD *)a3 -= 2;
  v16 = 64;
  if ( a6 && *(_BYTE *)(a6 + 24) )
    v16 = 66;
  v17 = v16 | 0x100;
  if ( (a4 & 8) == 0 )
    v17 = v16;
  if ( ((unsigned __int8)Handle & 2) == 0 )
  {
    if ( (g_RegKrnGlobalState & 2) == 0 )
    {
LABEL_17:
      v18 = Handle;
      v19 = (__int64)a2;
      v32 = Handle;
      v35 = a2;
      goto LABEL_18;
    }
    if ( !(unsigned int)ExtractClassKey(&Handle, a2, a9) )
    {
      i = 1;
      goto LABEL_17;
    }
  }
  v24 = (int)Handle;
  LODWORD(v38) = v38 & 0xFFFFFFDF;
  v40 = v53;
  HIDWORD(v39) = 384;
  KeySemantics = BaseRegGetKeySemantics(Handle, a2);
  if ( KeySemantics < 0 )
    goto LABEL_39;
  v25 = BaseRegMapClassRegistrationKey(v24, (int)a2, a4, (__int64)&v38, &v41, &v30, (__int64)&v32, &v35, v36);
  v18 = v32;
  KeySemantics = v25;
  if ( v25 < 0 )
    goto LABEL_36;
  v19 = (__int64)v35;
  for ( i = 1; ; i = 0 )
  {
    while ( 1 )
    {
LABEL_18:
      KeySemantics = -1073741772;
      if ( i )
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
        v45 = 48;
        v46 = v18;
        v48 = v17;
        v47 = v19;
        if ( a6 )
          v49 = *(_QWORD *)(a6 + 8);
        else
          v49 = 0LL;
        v50 = 0LL;
        if ( v36 )
          v28 = v36;
        else
          v28 = 0LL;
        v27 = v31;
        HIDWORD(ResultLength) = HIDWORD(a3);
        KeySemantics = Wow64NtCreateKey(v33, a5, &v45);
        if ( KeySemantics == 1073741846 )
        {
          KeySemantics = NtQueryKey((HANDLE)*v33, KeyCachedInformation, KeyInformation, 0x28u, &v43);
          NtClose((HANDLE)*v33);
          if ( KeySemantics < 0 )
          {
LABEL_27:
            i = v29;
            goto LABEL_28;
          }
          v21 = v33;
          *v33 = v52;
        }
        if ( KeySemantics >= 0 && v34 == 1 && (unsigned __int8)IsTermsrvDeleteKeyPresent(v21) )
        {
          LODWORD(ResultLength) = v31;
          TermsrvCreateRegEntry(*v33, &v45, 0LL, a3, ResultLength, v27, v28, &v34);
        }
        goto LABEL_27;
      }
LABEL_28:
      if ( (g_RegKrnGlobalState & 2) == 0 || !i || KeySemantics != -1073741790 || (v38 & 4) == 0 || !v30 )
        break;
      if ( *((_QWORD *)&v41 + 1) )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)&v41 + 1));
        v19 = (__int64)v35;
        *((_QWORD *)&v41 + 1) = 0LL;
      }
      KeySemantics = BaseRegMapClassOnAccessDenied(&v38, &v32, v19, &v30, v36);
      if ( KeySemantics < 0 )
        goto LABEL_80;
      v18 = v32;
      i = v29;
    }
    v29 = 0;
    if ( KeySemantics < 0 )
    {
      KeySemantics = BaseRegCreateMultipartKey(v18, v19, a3, v31, a5, a6, v33, v42, v17, v36);
    }
    else if ( v42 )
    {
      *v42 = v34;
    }
    if ( (g_RegKrnGlobalState & 2) == 0 || KeySemantics != -1073741790 )
      break;
    if ( (v38 & 4) == 0 || !v30 )
      goto LABEL_36;
    if ( *((_QWORD *)&v41 + 1) )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)&v41 + 1));
      v19 = (__int64)v35;
      *((_QWORD *)&v41 + 1) = 0LL;
    }
    KeySemantics = BaseRegMapClassOnAccessDenied(&v38, &v32, v19, &v30, v36);
    if ( KeySemantics < 0 )
    {
LABEL_80:
      v18 = v32;
      goto LABEL_36;
    }
    v18 = v32;
  }
  if ( KeySemantics >= 0 && (v38 & 4) != 0 )
    *v33 |= 2uLL;
LABEL_36:
  if ( v18 && v18 != Handle )
    NtClose(v18);
LABEL_39:
  if ( *((_QWORD *)&v41 + 1) )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)&v41 + 1));
  v12 = v44;
LABEL_42:
  if ( (v38 & 0x20) != 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v40);
    v12 = v44;
  }
  *a2 = v12;
  return RtlNtStatusToDosError(KeySemantics);
}
