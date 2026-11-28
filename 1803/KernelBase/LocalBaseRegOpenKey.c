/*
 * XREFs of LocalBaseRegOpenKey @ 0x1800313F0
 * Callers:
 *     RegOpenKeyExInternalA @ 0x18002E700 (RegOpenKeyExInternalA.c)
 *     RegOpenKeyExInternalW @ 0x1800305D0 (RegOpenKeyExInternalW.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18002DE84 (Wow64NtOpenKey.c)
 *     BaseRegOpenClassKeyFromLocation @ 0x18002F060 (BaseRegOpenClassKeyFromLocation.c)
 *     ConstructKernelKeyPath @ 0x180031860 (ConstructKernelKeyPath.c)
 *     BaseRegGetKeySemantics @ 0x180032E94 (BaseRegGetKeySemantics.c)
 *     CheckForPackageRequiringLookaside @ 0x1800681EC (CheckForPackageRequiringLookaside.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18007CCF8 (IsTermsrvDeleteKeyPresent.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     BaseRegOpenClassKey @ 0x1800ECE34 (BaseRegOpenClassKey.c)
 *     ExtractClassKey @ 0x1800ED170 (ExtractClassKey.c)
 *     DaxLookasideOpenImpl @ 0x1800ED958 (DaxLookasideOpenImpl.c)
 */

__int64 __fastcall LocalBaseRegOpenKey(
        HANDLE KeyHandle,
        UNICODE_STRING *Source,
        int a3,
        ACCESS_MASK a4,
        HANDLE *a5,
        void *a6)
{
  char v7; // r12
  HANDLE v9; // r14
  UNICODE_STRING v10; // xmm6
  __m128i v11; // xmm2
  NTSTATUS KeySemantics; // ebx
  NTSTATUS v13; // esi
  __int64 v14; // rdx
  ULONG v15; // esi
  __int64 v16; // r8
  __int64 v17; // rcx
  int v19; // eax
  int v20; // eax
  ACCESS_MASK v21; // ecx
  int v22; // eax
  _BYTE v23[4]; // [rsp+40h] [rbp-2D8h] BYREF
  ACCESS_MASK KeySetInformation; // [rsp+44h] [rbp-2D4h] BYREF
  HANDLE v25; // [rsp+48h] [rbp-2D0h] BYREF
  ACCESS_MASK v26; // [rsp+50h] [rbp-2C8h]
  HANDLE KeyHandlea; // [rsp+58h] [rbp-2C0h] BYREF
  ULONG ResultLength; // [rsp+60h] [rbp-2B8h] BYREF
  PVOID v29; // [rsp+68h] [rbp-2B0h] BYREF
  UNICODE_STRING v30; // [rsp+70h] [rbp-2A8h] BYREF
  PVOID P; // [rsp+80h] [rbp-298h]
  __int64 v32; // [rsp+88h] [rbp-290h]
  __int128 v33; // [rsp+90h] [rbp-288h] BYREF
  __int128 v34; // [rsp+A0h] [rbp-278h]
  __m128i v35; // [rsp+B0h] [rbp-268h] BYREF
  HANDLE *v36; // [rsp+C0h] [rbp-258h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D0h] [rbp-248h] BYREF
  _BYTE KeyInformation[20]; // [rsp+100h] [rbp-218h] BYREF
  int v39; // [rsp+114h] [rbp-204h]
  _BYTE v40[400]; // [rsp+130h] [rbp-1E8h] BYREF

  v7 = a3;
  v9 = KeyHandle;
  v25 = KeyHandle;
  v29 = Source;
  LODWORD(KeyHandlea) = a3;
  v26 = a4;
  KeySetInformation = a4;
  v36 = a5;
  v32 = (__int64)a6;
  v10 = *Source;
  v30 = *Source;
  if ( Source->Length < 2u || (Source->Length & 1) != 0 || !Source->Buffer || !a5 )
    return 87LL;
  *a5 = 0LL;
  Source->Length -= 2;
  LODWORD(v33) = 48;
  *((_QWORD *)&v33 + 1) = KeyHandle;
  if ( (a3 & 8) != 0 )
    DWORD2(v34) = 320;
  else
    DWORD2(v34) = 64;
  *(_QWORD *)&v34 = Source;
  v11 = 0LL;
  v35 = 0LL;
  if ( (g_RegKrnGlobalState & 2) != 0 )
  {
    v20 = ExtractClassKey(&v25, Source, a6);
    v9 = v25;
    if ( v20 )
    {
      memset_0(v40, 0, 0x182uLL);
      v30.Buffer = (PWCH)0x18200000000LL;
      P = v40;
      *(_QWORD *)&v30.Length = 0LL;
      KeySemantics = BaseRegGetKeySemantics(v9, Source);
      if ( KeySemantics >= 0 )
      {
        KeySemantics = BaseRegOpenClassKeyFromLocation((__int64)&v30, v9, Source, a4, 3, v7, a5, a6);
        if ( (v30.Length & 0x20) != 0 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          v9 = v25;
        }
      }
      goto LABEL_18;
    }
    v11 = _mm_loadu_si128(&v35);
  }
  if ( a6 )
  {
    KeySemantics = Wow64NtOpenKey(a5, a4, &v33, v7 & 0x1C, a6);
    goto LABEL_17;
  }
  *(_OWORD *)&ObjectAttributes.Length = v33;
  *(_OWORD *)&ObjectAttributes.ObjectName = v34;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = v11;
  KeySemantics = ConstructKernelKeyPath(
                   a4,
                   (unsigned int)&ObjectAttributes,
                   (unsigned int)&KeySetInformation,
                   (unsigned int)&v36,
                   (__int64)v23,
                   (__int64)&v29);
  if ( KeySemantics >= 0 )
  {
    v13 = NtOpenKeyEx(&KeyHandlea, a4, &ObjectAttributes, v7 & 0x1C);
    if ( v29 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v29);
      v9 = v25;
    }
    if ( v13 >= 0 )
    {
      if ( v23[0] )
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
    KeySemantics = NtQueryKey(*a5, KeyCachedInformation, KeyInformation, 0x28u, &ResultLength);
    NtClose(*a5);
    if ( KeySemantics >= 0 )
      *a5 = (HANDLE)v39;
  }
LABEL_18:
  v15 = RtlNtStatusToDosError(KeySemantics);
  v17 = 3221225524LL;
  if ( KeySemantics == -1073741772 )
  {
    if ( checkedForPackageRequiringLookaside )
    {
      v19 = packageRequiresLookaside;
    }
    else
    {
      v19 = CheckForPackageRequiringLookaside();
      packageRequiresLookaside = v19;
      checkedForPackageRequiringLookaside = 1;
    }
    if ( v19 )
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
      v22 = BaseRegOpenClassKey(v9, Source, (__int64)a5, v32);
    }
    else
    {
      v21 = v26 & 0x1000300 | 0x2000000;
      if ( v32 )
        v22 = Wow64NtOpenKey(a5, v21, &v33, 0, (HANDLE)v32);
      else
        v22 = Wow64NtOpenKey(a5, v21, &v33, 0, 0LL);
    }
    KeySemantics = v22;
    if ( v22 < 0 )
      KeySemantics = -1073741790;
    v15 = RtlNtStatusToDosError(KeySemantics);
  }
  if ( ((unsigned __int8)v9 & 2) == 0 && KeySemantics < 0 && (unsigned __int8)IsTermsrvDeleteKeyPresent(v17, v14, v16) )
  {
    if ( (unsigned int)TermsrvOpenRegEntry(a5, a4, &v33) )
      v15 = RtlNtStatusToDosError(0);
  }
  *Source = v10;
  return v15;
}
