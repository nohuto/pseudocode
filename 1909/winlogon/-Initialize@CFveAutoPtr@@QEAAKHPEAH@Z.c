/*
 * XREFs of ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x14008F490
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140014A20 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x140049A9C (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     memset_0 @ 0x14004E976 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x14004E9A0 (_guard_dispatch_icall_nop.c)
 *     EasGetOSVolume @ 0x14008EC7C (EasGetOSVolume.c)
 *     ?SortEASLockoutData@@YAXPEAU_USER_COUNT_ENTRY@@K@Z @ 0x14008FE88 (-SortEASLockoutData@@YAXPEAU_USER_COUNT_ENTRY@@K@Z.c)
 *     ?UnpackEASLockoutData@@YAKPEAEKPEAPEAU_USER_COUNT_ENTRY@@PEAK2@Z @ 0x14008FFA8 (-UnpackEASLockoutData@@YAKPEAEKPEAPEAU_USER_COUNT_ENTRY@@PEAK2@Z.c)
 *     ?CreateEncryptHandle@EncryptHandle@@SAJPEAPEAV1@W4EncryptHandlerType@@@Z @ 0x140090380 (-CreateEncryptHandle@EncryptHandle@@SAJPEAPEAV1@W4EncryptHandlerType@@@Z.c)
 *     ?CheckThirdPartyStatus@@YAKPEAH@Z @ 0x140090C9C (-CheckThirdPartyStatus@@YAKPEAH@Z.c)
 *     ?SQMBitLockerIfNeeded@@YAXXZ @ 0x140090F30 (-SQMBitLockerIfNeeded@@YAXXZ.c)
 */

__int64 __fastcall CFveAutoPtr::Initialize(CFveAutoPtr *this, __int64 a2, int *a3)
{
  size_t v5; // rdx
  signed int OSVolume; // eax
  unsigned int v7; // ebx
  unsigned int v8; // eax
  int v9; // ebx
  BOOL v10; // eax
  _QWORD *v11; // r13
  int EncryptHandle; // eax
  _QWORD *v13; // rbx
  int v14; // eax
  int v15; // eax
  unsigned int *v16; // r14
  int v17; // eax
  unsigned int v18; // ebx
  HANDLE ProcessHeap; // rax
  LPVOID v20; // rax
  int v21; // eax
  unsigned int *v23; // [rsp+20h] [rbp-288h]
  unsigned int *v24; // [rsp+20h] [rbp-288h]
  unsigned int *v25; // [rsp+20h] [rbp-288h]
  unsigned int *v26; // [rsp+20h] [rbp-288h]
  unsigned int *v27; // [rsp+20h] [rbp-288h]
  unsigned int *v28; // [rsp+20h] [rbp-288h]
  unsigned int *v29; // [rsp+20h] [rbp-288h]
  int v30[4]; // [rsp+40h] [rbp-268h] BYREF
  wchar_t v31[264]; // [rsp+50h] [rbp-258h] BYREF

  memset_0(v31, 0, 0x208uLL);
  v30[0] = 0;
  if ( a3 )
    *a3 = 0;
  OSVolume = EasGetOSVolume(v31, v5);
  if ( OSVolume )
  {
    if ( OSVolume < 0 )
    {
      v7 = (unsigned __int16)OSVolume;
      if ( (OSVolume & 0x1FFF0000) != 0x70000 )
        v7 = OSVolume;
    }
    else
    {
      v7 = 0;
    }
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      (unsigned int)OSVolume,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      707,
      L"EasGetOSVolume",
      &pPassword);
    LODWORD(v24) = 708;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v7,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v24,
      L"EasGetOSVolume",
      &pPassword);
    goto LABEL_49;
  }
  v8 = CheckThirdPartyStatus(v30);
  v7 = v8;
  if ( v8 )
  {
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v8,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      715,
      L"CheckThirdPartyStatus",
      &pPassword);
    LODWORD(v25) = 716;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v7,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v25,
      L"CheckThirdPartyStatus",
      &pPassword);
    goto LABEL_49;
  }
  v9 = v30[0];
  v10 = v30[0] == 0;
  *((_DWORD *)this + 27) = v10;
  if ( !v10 )
    SQMBitLockerIfNeeded();
  v11 = (_QWORD *)((char *)this + 128);
  EncryptHandle = EncryptHandle::CreateEncryptHandle((char *)this + 128, v9 == 0);
  if ( EncryptHandle )
  {
    if ( EncryptHandle < 0 )
    {
      v7 = (unsigned __int16)EncryptHandle;
      if ( (EncryptHandle & 0x1FFF0000) != 0x70000 )
        v7 = EncryptHandle;
      if ( v7 == 126 && a3 )
        *a3 = 1;
    }
    else
    {
      v7 = 0;
    }
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      (unsigned int)EncryptHandle,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      732,
      L"EncryptHandle::CreateEncryptHandle",
      &pPassword);
    LODWORD(v26) = 733;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v7,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v26,
      L"EncryptHandle::CreateEncryptHandle",
      &pPassword);
    goto LABEL_49;
  }
  v13 = (_QWORD *)((char *)this + 120);
  v14 = (*(__int64 (__fastcall **)(_QWORD, wchar_t *, __int64, char *))(*(_QWORD *)*v11 + 8LL))(
          *v11,
          v31,
          1LL,
          (char *)this + 120);
  if ( v14 )
  {
    if ( v14 < 0 )
    {
      v7 = (unsigned __int16)v14;
      if ( (v14 & 0x1FFF0000) != 0x70000 )
        v7 = v14;
    }
    else
    {
      v7 = 0;
    }
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      (unsigned int)v14,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      740,
      L"OpenVolume",
      &pPassword);
    LODWORD(v27) = 741;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v7,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v27,
      L"OpenVolume",
      &pPassword);
    goto LABEL_49;
  }
  v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v11 + 16LL))(*v11, *v13, 0LL);
  *((_DWORD *)this + 1) = v15 == 0;
  if ( v15 )
  {
LABEL_48:
    v7 = 0;
    goto LABEL_49;
  }
  v16 = (unsigned int *)((char *)this + 16);
  v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(*(_QWORD *)*v11 + 40LL))(
          *v11,
          *v13,
          *((_QWORD *)this + 1),
          (char *)this + 16);
  if ( v17 )
  {
    if ( v17 < 0 )
    {
      v7 = (unsigned __int16)v17;
      if ( (v17 & 0x1FFF0000) != 0x70000 )
        v7 = v17;
    }
    else
    {
      v7 = 0;
    }
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      (unsigned int)v17,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      754,
      L"EasGetDeviceLockoutData",
      &pPassword);
    LODWORD(v28) = 755;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v7,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v28,
      L"EasGetDeviceLockoutData",
      &pPassword);
    goto LABEL_49;
  }
  if ( !*v16 )
    goto LABEL_45;
  v18 = *v16;
  ProcessHeap = GetProcessHeap();
  v20 = HeapAlloc(ProcessHeap, 8u, v18);
  *((_QWORD *)this + 1) = v20;
  if ( !v20 )
  {
    v7 = 14;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      14LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      764,
      L"HeapAlloc",
      &pPassword);
LABEL_50:
    LODWORD(v23) = 802;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v7,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v23,
      L"Transforming the fvewarpper object to perform registry only check",
      &pPassword);
    *((_DWORD *)this + 1) = 0;
    goto LABEL_51;
  }
  v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID, char *))(*(_QWORD *)*v11 + 40LL))(
          *v11,
          *((_QWORD *)this + 15),
          v20,
          (char *)this + 16);
  if ( !v21 )
  {
LABEL_45:
    v7 = UnpackEASLockoutData(
           *((unsigned __int8 **)this + 1),
           *v16,
           (struct _USER_COUNT_ENTRY **)this + 3,
           (unsigned int *)this + 8,
           (unsigned int *)this + 9);
    if ( v7 )
    {
      LODWORD(v23) = 783;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        v7,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        v23,
        L"UnpackEASLockoutData",
        &pPassword);
      goto LABEL_49;
    }
    SortEASLockoutData(*((struct _USER_COUNT_ENTRY **)this + 3), *((_DWORD *)this + 8));
    goto LABEL_48;
  }
  if ( v21 < 0 )
  {
    v7 = (unsigned __int16)v21;
    if ( (v21 & 0x1FFF0000) != 0x70000 )
      v7 = v21;
  }
  else
  {
    v7 = 0;
  }
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    (unsigned int)v21,
    L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
    771,
    L"EasGetDeviceLockoutData",
    &pPassword);
  LODWORD(v29) = 772;
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    v7,
    L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
    v29,
    L"EasGetDeviceLockoutData",
    &pPassword);
LABEL_49:
  if ( v7 )
    goto LABEL_50;
LABEL_51:
  *(_DWORD *)this = 1;
  return v7;
}
