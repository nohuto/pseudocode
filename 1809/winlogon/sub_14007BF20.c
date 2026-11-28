/*
 * XREFs of sub_14007BF20 @ 0x14007BF20
 * Callers:
 *     sub_14001CE70 @ 0x14001CE70 (sub_14001CE70.c)
 * Callees:
 *     sub_140033950 @ 0x140033950 (sub_140033950.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_14007B7B8 @ 0x14007B7B8 (sub_14007B7B8.c)
 *     sub_14007C928 @ 0x14007C928 (sub_14007C928.c)
 *     sub_14007CA48 @ 0x14007CA48 (sub_14007CA48.c)
 *     sub_14007CE30 @ 0x14007CE30 (sub_14007CE30.c)
 *     sub_14007D74C @ 0x14007D74C (sub_14007D74C.c)
 *     sub_14007D9E0 @ 0x14007D9E0 (sub_14007D9E0.c)
 */

__int64 __fastcall sub_14007BF20(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v5; // rdx
  signed __int32 v6; // eax
  __int64 v7; // rdx
  unsigned int v8; // ebx
  unsigned int v9; // eax
  int v10; // ebx
  BOOL v11; // eax
  _QWORD *v12; // r13
  int v13; // eax
  _QWORD *v14; // rbx
  int v15; // eax
  int v16; // eax
  unsigned int *v17; // r14
  int v18; // eax
  unsigned int v19; // ebx
  HANDLE ProcessHeap; // rax
  LPVOID v21; // rax
  int v22; // eax
  __int64 v24; // [rsp+20h] [rbp-288h]
  __int64 v25; // [rsp+20h] [rbp-288h]
  __int64 v26; // [rsp+20h] [rbp-288h]
  __int64 v27; // [rsp+20h] [rbp-288h]
  __int64 v28; // [rsp+20h] [rbp-288h]
  __int64 v29; // [rsp+20h] [rbp-288h]
  __int64 v30; // [rsp+20h] [rbp-288h]
  _DWORD v31[4]; // [rsp+40h] [rbp-268h] BYREF
  _BYTE v32[528]; // [rsp+50h] [rbp-258h] BYREF

  memset(v32, 0, 0x208uLL);
  v31[0] = 0;
  if ( a3 )
    *a3 = 0;
  v6 = sub_14007B7B8((__int64)v32, v5);
  if ( v6 )
  {
    if ( v6 < 0 )
    {
      v8 = (unsigned __int16)v6;
      if ( (v6 & 0x1FFF0000) != 0x70000 )
        v8 = v6;
    }
    else
    {
      v8 = 0;
    }
    sub_140033950(
      1u,
      (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
      (unsigned int)v6,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      707,
      L"EasGetOSVolume",
      &pPassword);
    LODWORD(v25) = 708;
    sub_140033950(
      1u,
      (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
      v8,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v25,
      L"EasGetOSVolume",
      &pPassword);
    goto LABEL_49;
  }
  v9 = sub_14007D74C(v31, v7, 0LL);
  v8 = v9;
  if ( v9 )
  {
    sub_140033950(
      1u,
      (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
      v9,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      715,
      L"CheckThirdPartyStatus",
      &pPassword);
    LODWORD(v26) = 716;
    sub_140033950(
      1u,
      (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
      v8,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v26,
      L"CheckThirdPartyStatus",
      &pPassword);
    goto LABEL_49;
  }
  v10 = v31[0];
  v11 = v31[0] == 0;
  *(_DWORD *)(a1 + 108) = v11;
  if ( !v11 )
    sub_14007D9E0();
  v12 = (_QWORD *)(a1 + 128);
  v13 = sub_14007CE30(a1 + 128, v10 == 0);
  if ( v13 )
  {
    if ( v13 < 0 )
    {
      v8 = (unsigned __int16)v13;
      if ( (v13 & 0x1FFF0000) != 0x70000 )
        v8 = v13;
      if ( v8 == 126 && a3 )
        *a3 = 1;
    }
    else
    {
      v8 = 0;
    }
    sub_140033950(
      1u,
      (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
      (unsigned int)v13,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      732,
      L"EncryptHandle::CreateEncryptHandle",
      &pPassword);
    LODWORD(v27) = 733;
    sub_140033950(
      1u,
      (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
      v8,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v27,
      L"EncryptHandle::CreateEncryptHandle",
      &pPassword);
    goto LABEL_49;
  }
  v14 = (_QWORD *)(a1 + 120);
  v15 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, __int64, __int64))(*(_QWORD *)*v12 + 8LL))(*v12, v32, 1LL, a1 + 120);
  if ( v15 )
  {
    if ( v15 < 0 )
    {
      v8 = (unsigned __int16)v15;
      if ( (v15 & 0x1FFF0000) != 0x70000 )
        v8 = v15;
    }
    else
    {
      v8 = 0;
    }
    sub_140033950(
      1u,
      (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
      (unsigned int)v15,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      740,
      L"OpenVolume",
      &pPassword);
    LODWORD(v28) = 741;
    sub_140033950(
      1u,
      (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
      v8,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v28,
      L"OpenVolume",
      &pPassword);
    goto LABEL_49;
  }
  v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v12 + 16LL))(*v12, *v14, 0LL);
  *(_DWORD *)(a1 + 4) = v16 == 0;
  if ( v16 )
  {
LABEL_48:
    v8 = 0;
    goto LABEL_49;
  }
  v17 = (unsigned int *)(a1 + 16);
  v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)*v12 + 40LL))(
          *v12,
          *v14,
          *(_QWORD *)(a1 + 8),
          a1 + 16);
  if ( v18 )
  {
    if ( v18 < 0 )
    {
      v8 = (unsigned __int16)v18;
      if ( (v18 & 0x1FFF0000) != 0x70000 )
        v8 = v18;
    }
    else
    {
      v8 = 0;
    }
    sub_140033950(
      1u,
      (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
      (unsigned int)v18,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      754,
      L"EasGetDeviceLockoutData",
      &pPassword);
    LODWORD(v29) = 755;
    sub_140033950(
      1u,
      (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
      v8,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v29,
      L"EasGetDeviceLockoutData",
      &pPassword);
    goto LABEL_49;
  }
  if ( !*v17 )
    goto LABEL_45;
  v19 = *v17;
  ProcessHeap = GetProcessHeap();
  v21 = HeapAlloc(ProcessHeap, 8u, v19);
  *(_QWORD *)(a1 + 8) = v21;
  if ( !v21 )
  {
    v8 = 14;
    sub_140033950(
      1u,
      (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
      14LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      764,
      L"HeapAlloc",
      &pPassword);
LABEL_50:
    LODWORD(v24) = 802;
    sub_140033950(
      1u,
      (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
      v8,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v24,
      L"Transforming the fvewarpper object to perform registry only check",
      &pPassword);
    *(_DWORD *)(a1 + 4) = 0;
    goto LABEL_51;
  }
  v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID, __int64))(*(_QWORD *)*v12 + 40LL))(
          *v12,
          *(_QWORD *)(a1 + 120),
          v21,
          a1 + 16);
  if ( !v22 )
  {
LABEL_45:
    v8 = sub_14007CA48(*(_QWORD *)(a1 + 8), *v17, (int)a1 + 24, (int)a1 + 32, a1 + 36);
    if ( v8 )
    {
      LODWORD(v24) = 783;
      sub_140033950(
        1u,
        (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
        v8,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        v24,
        L"UnpackEASLockoutData",
        &pPassword);
      goto LABEL_49;
    }
    sub_14007C928(*(_QWORD *)(a1 + 24), *(unsigned int *)(a1 + 32));
    goto LABEL_48;
  }
  if ( v22 < 0 )
  {
    v8 = (unsigned __int16)v22;
    if ( (v22 & 0x1FFF0000) != 0x70000 )
      v8 = v22;
  }
  else
  {
    v8 = 0;
  }
  sub_140033950(
    1u,
    (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
    (unsigned int)v22,
    L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
    771,
    L"EasGetDeviceLockoutData",
    &pPassword);
  LODWORD(v30) = 772;
  sub_140033950(
    1u,
    (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
    v8,
    L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
    v30,
    L"EasGetDeviceLockoutData",
    &pPassword);
LABEL_49:
  if ( v8 )
    goto LABEL_50;
LABEL_51:
  *(_DWORD *)a1 = 1;
  return v8;
}
