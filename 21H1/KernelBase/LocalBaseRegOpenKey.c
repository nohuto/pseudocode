/*
 * XREFs of LocalBaseRegOpenKey @ 0x18002F370
 * Callers:
 *     RegOpenKeyExInternalW @ 0x18002E600 (RegOpenKeyExInternalW.c)
 *     RegOpenKeyExInternalA @ 0x180030640 (RegOpenKeyExInternalA.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x18002D220 (BaseRegOpenClassKeyFromLocation.c)
 *     ConstructKernelKeyPath @ 0x18002F850 (ConstructKernelKeyPath.c)
 *     BaseRegGetKeySemantics @ 0x180030390 (BaseRegGetKeySemantics.c)
 *     Wow64NtOpenKey @ 0x1800321C8 (Wow64NtOpenKey.c)
 *     CheckForPackageRequiringLookaside @ 0x180075AA0 (CheckForPackageRequiringLookaside.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180090A5C (IsTermsrvDeleteKeyPresent.c)
 *     memset_0 @ 0x180091CFF (memset_0.c)
 *     BaseRegOpenClassKey @ 0x18010D030 (BaseRegOpenClassKey.c)
 *     ExtractClassKey @ 0x18010D390 (ExtractClassKey.c)
 *     DaxLookasideOpenImpl @ 0x18010DA8C (DaxLookasideOpenImpl.c)
 */

__int64 __fastcall LocalBaseRegOpenKey(
        HANDLE KeyHandle,
        UNICODE_STRING *Source,
        int a3,
        ACCESS_MASK a4,
        _QWORD *a5,
        __int64 a6)
{
  char v7; // r12
  HANDLE v9; // r14
  UNICODE_STRING v10; // xmm6
  __m128i v11; // xmm2
  NTSTATUS KeySemantics; // ebx
  NTSTATUS v13; // esi
  __int64 v14; // rdx
  ULONG v15; // esi
  __int64 v16; // rcx
  int v18; // eax
  int v19; // eax
  unsigned int v20; // ecx
  int v21; // eax
  _BYTE v22[8]; // [rsp+40h] [rbp-2D8h] BYREF
  int KeySetInformation; // [rsp+48h] [rbp-2D0h] BYREF
  HANDLE v24; // [rsp+50h] [rbp-2C8h] BYREF
  ACCESS_MASK v25; // [rsp+58h] [rbp-2C0h]
  HANDLE KeyHandlea; // [rsp+60h] [rbp-2B8h] BYREF
  ULONG ResultLength; // [rsp+68h] [rbp-2B0h] BYREF
  PVOID v28; // [rsp+70h] [rbp-2A8h] BYREF
  __int64 v29; // [rsp+78h] [rbp-2A0h]
  UNICODE_STRING v30; // [rsp+80h] [rbp-298h] BYREF
  PVOID P; // [rsp+90h] [rbp-288h]
  __int128 v32; // [rsp+98h] [rbp-280h] BYREF
  __int128 v33; // [rsp+A8h] [rbp-270h]
  __m128i v34; // [rsp+B8h] [rbp-260h] BYREF
  _QWORD *v35; // [rsp+C8h] [rbp-250h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-240h] BYREF
  _BYTE KeyInformation[20]; // [rsp+108h] [rbp-210h] BYREF
  int v38; // [rsp+11Ch] [rbp-1FCh]
  _BYTE v39[400]; // [rsp+130h] [rbp-1E8h] BYREF

  v7 = a3;
  v9 = KeyHandle;
  v24 = KeyHandle;
  v28 = Source;
  KeySetInformation = a3;
  LODWORD(KeyHandlea) = a4;
  v25 = a4;
  v35 = a5;
  v29 = a6;
  v10 = *Source;
  v30 = *Source;
  if ( Source->Length < 2u || (Source->Length & 1) != 0 || !Source->Buffer || !a5 )
    return 87LL;
  *a5 = 0LL;
  Source->Length -= 2;
  LODWORD(v32) = 48;
  *((_QWORD *)&v32 + 1) = KeyHandle;
  if ( (a3 & 8) != 0 )
    DWORD2(v33) = 320;
  else
    DWORD2(v33) = 64;
  *(_QWORD *)&v33 = Source;
  v11 = 0LL;
  v34 = 0LL;
  if ( (g_RegKrnGlobalState & 2) != 0 )
  {
    v19 = ExtractClassKey(&v24, Source, a6);
    v9 = v24;
    if ( v19 )
    {
      memset_0(v39, 0, 0x182uLL);
      v30.Buffer = (PWCH)0x18200000000LL;
      P = v39;
      *(_QWORD *)&v30.Length = 0LL;
      KeySemantics = BaseRegGetKeySemantics(v9, Source);
      if ( KeySemantics >= 0 )
      {
        KeySemantics = BaseRegOpenClassKeyFromLocation((__int64)&v30, v9, Source, a4, 3, v7, a5, a6);
        if ( (v30.Length & 0x20) != 0 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          v9 = v24;
        }
      }
      goto LABEL_18;
    }
    v11 = _mm_loadu_si128(&v34);
  }
  if ( a6 )
  {
    KeySemantics = Wow64NtOpenKey(a5, a4, &v32, v7 & 0x1C, a6);
    goto LABEL_17;
  }
  *(_OWORD *)&ObjectAttributes.Length = v32;
  *(_OWORD *)&ObjectAttributes.ObjectName = v33;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = v11;
  KeySemantics = ConstructKernelKeyPath(
                   a4,
                   (unsigned int)&ObjectAttributes,
                   (unsigned int)&KeySetInformation,
                   (unsigned int)&v35,
                   (__int64)v22,
                   (__int64)&v28);
  if ( KeySemantics >= 0 )
  {
    v13 = NtOpenKeyEx(&KeyHandlea, a4, &ObjectAttributes, v7 & 0x1C);
    if ( v28 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v28);
      v9 = v24;
    }
    if ( v13 >= 0 )
    {
      if ( v22[0] )
      {
        if ( KeySetInformation )
        {
          KeySetInformation &= 0xF01u;
          KeySemantics = NtSetInformationKey(KeyHandlea, KeySetHandleTagsInformation, &KeySetInformation, 4u);
          if ( KeySemantics < 0 )
          {
            NtClose(KeyHandlea);
            goto LABEL_17;
          }
        }
      }
      *a5 = KeyHandlea;
    }
    KeySemantics = v13;
  }
LABEL_17:
  if ( KeySemantics == 1073741846 )
  {
    KeySemantics = NtQueryKey((HANDLE)*a5, KeyCachedInformation, KeyInformation, 0x28u, &ResultLength);
    NtClose((HANDLE)*a5);
    if ( KeySemantics >= 0 )
      *a5 = v38;
  }
LABEL_18:
  v15 = RtlNtStatusToDosError(KeySemantics);
  v16 = 3221225524LL;
  if ( KeySemantics == -1073741772 )
  {
    if ( checkedForPackageRequiringLookaside )
    {
      v18 = packageRequiresLookaside;
    }
    else
    {
      v18 = CheckForPackageRequiringLookaside();
      packageRequiresLookaside = v18;
      checkedForPackageRequiringLookaside = 1;
    }
    if ( v18 )
    {
      KeySemantics = 0;
      if ( (int)DaxLookasideOpenImpl(v9, Source, a5) < 0 )
        KeySemantics = -1073741772;
    }
    else
    {
      KeySemantics = -1073741772;
    }
    v15 = RtlNtStatusToDosError(KeySemantics);
  }
  if ( KeySemantics == -1073741790 && (g_RegKrnGlobalState & 1) != 0 )
  {
    if ( ((unsigned __int8)v9 & 2) != 0 )
    {
      v21 = BaseRegOpenClassKey(v9, Source, (__int64)a5, v29);
    }
    else
    {
      v20 = v25 & 0x1000300 | 0x2000000;
      if ( v29 )
        v21 = Wow64NtOpenKey(a5, v20, &v32, 0LL, v29);
      else
        v21 = Wow64NtOpenKey(a5, v20, &v32, 0LL, 0LL);
    }
    KeySemantics = v21;
    if ( v21 < 0 )
      KeySemantics = -1073741790;
    v15 = RtlNtStatusToDosError(KeySemantics);
  }
  if ( ((unsigned __int8)v9 & 2) == 0 && KeySemantics < 0 && (unsigned __int8)IsTermsrvDeleteKeyPresent(v16, v14) )
  {
    if ( (unsigned int)TermsrvOpenRegEntry(a5, a4, &v32) )
      v15 = RtlNtStatusToDosError(0);
  }
  *Source = v10;
  return v15;
}
