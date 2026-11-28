/*
 * XREFs of sub_14007C4C0 @ 0x14007C4C0
 * Callers:
 *     sub_140076100 @ 0x140076100 (sub_140076100.c)
 *     sub_1400762E0 @ 0x1400762E0 (sub_1400762E0.c)
 * Callees:
 *     sub_140033950 @ 0x140033950 (sub_140033950.c)
 *     memcpy @ 0x140039602 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_14007B874 @ 0x14007B874 (sub_14007B874.c)
 *     sub_14007C3B8 @ 0x14007C3B8 (sub_14007C3B8.c)
 *     sub_14007C794 @ 0x14007C794 (sub_14007C794.c)
 */

__int64 __fastcall sub_14007C4C0(__int64 a1, void *a2, int a3, _DWORD *a4)
{
  void *v8; // rdi
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rdi
  DWORD LengthSid; // eax
  unsigned int v16; // eax
  unsigned int v17; // ebx
  HANDLE ProcessHeap; // rax
  __int64 v20; // [rsp+20h] [rbp-48h]
  unsigned int v21; // [rsp+70h] [rbp+8h] BYREF
  LPVOID lpMem; // [rsp+88h] [rbp+20h] BYREF

  v8 = 0LL;
  lpMem = 0LL;
  *a4 = 0;
  if ( !*(_DWORD *)a1 )
  {
    v9 = 21;
    sub_140033950(
      1u,
      (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
      21LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      881,
      L"Not Initialized",
      &pPassword);
    return v9;
  }
  if ( !*(_DWORD *)(a1 + 4) )
    goto LABEL_23;
  if ( (unsigned int)sub_14007B874(*(_QWORD *)(a1 + 24), *(_DWORD *)(a1 + 32), a2, (int *)&v21) )
  {
    v10 = *(_QWORD *)(a1 + 24);
    if ( *(_DWORD *)(v10 + 16LL * v21) == a3 )
      goto LABEL_23;
    *(_DWORD *)(v10 + 16LL * v21) = a3;
  }
  else
  {
    if ( !a3 )
      goto LABEL_23;
    v11 = *(unsigned int *)(a1 + 32);
    if ( (unsigned int)v11 >= *(_DWORD *)(a1 + 36) )
    {
      v9 = 8;
      sub_140033950(
        1u,
        (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
        8LL,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        913,
        L"No more room for new entry",
        &pPassword);
      return v9;
    }
    v12 = v21;
    if ( (unsigned int)v11 > v21 )
    {
      v13 = 16 * v11;
      do
      {
        LODWORD(v11) = v11 - 1;
        *(_OWORD *)(v13 + *(_QWORD *)(a1 + 24)) = *(_OWORD *)(*(_QWORD *)(a1 + 24) + 16LL * (unsigned int)v11);
        v13 -= 16LL;
      }
      while ( (unsigned int)v11 > (unsigned int)v12 );
    }
    v14 = 2 * v12;
    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 16 * v12) = a3;
    LengthSid = GetLengthSid(a2);
    memcpy((void *)(a1 + 40), a2, LengthSid);
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v14 + 8) = a1 + 40;
    ++*(_DWORD *)(a1 + 32);
  }
  v9 = sub_14007C3B8(*(_QWORD *)(a1 + 24), *(_DWORD *)(a1 + 32), &lpMem, &v21);
  if ( v9 )
  {
    sub_140033950(
      1u,
      (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
      v9,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      941,
      L"PackEASLockoutData",
      &pPassword);
    v8 = lpMem;
    goto LABEL_26;
  }
  v8 = lpMem;
  v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID, _QWORD))(**(_QWORD **)(a1 + 128) + 56LL))(
          *(_QWORD *)(a1 + 128),
          *(_QWORD *)(a1 + 120),
          lpMem,
          v21);
  v17 = v16;
  if ( v16 )
  {
    sub_140033950(
      1u,
      (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
      v16,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      946,
      L"EasUpdateDeviceLockoutState",
      &pPassword);
    if ( v17 != -2144272177 && v17 != -2013200375 )
    {
      v9 = 1127;
      LODWORD(v20) = 956;
      sub_140033950(
        1u,
        (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
        1127LL,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        v20,
        L"EasUpdateDeviceLockoutState",
        &pPassword);
      goto LABEL_26;
    }
    *a4 = 1;
  }
LABEL_23:
  v9 = sub_14007C794(a2);
  if ( v9 )
  {
    LODWORD(v20) = 965;
    sub_140033950(
      1u,
      (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
      v9,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v20,
      L"SetLockoutCounter",
      &pPassword);
  }
  else
  {
    v9 = 0;
  }
LABEL_26:
  if ( v8 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v8);
  }
  return v9;
}
