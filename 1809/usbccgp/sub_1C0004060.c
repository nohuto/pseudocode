/*
 * XREFs of sub_1C0004060 @ 0x1C0004060
 * Callers:
 *     sub_1C0003310 @ 0x1C0003310 (sub_1C0003310.c)
 * Callees:
 *     sub_1C0005360 @ 0x1C0005360 (sub_1C0005360.c)
 *     sub_1C0005690 @ 0x1C0005690 (sub_1C0005690.c)
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 *     sub_1C0020920 @ 0x1C0020920 (sub_1C0020920.c)
 *     sub_1C0020BA0 @ 0x1C0020BA0 (sub_1C0020BA0.c)
 */

__int64 *__fastcall sub_1C0004060(__int64 a1)
{
  KIRQL v2; // al
  __int64 ****v3; // rdx
  KIRQL v4; // r8
  __int64 ***v5; // rcx
  __int64 **v6; // rax
  _QWORD *v7; // rax
  __int64 *result; // rax
  __int64 *v9; // rcx
  __int64 *v10; // rdi
  unsigned int v11; // esi
  void (__fastcall *v12)(__int64 *, __int64, _QWORD); // r14
  __int64 v13; // r15
  int v14; // edx
  int v15; // r8d
  int v16; // edx
  int v17; // ecx
  int v18; // [rsp+58h] [rbp-40h]
  __int64 *v19; // [rsp+60h] [rbp-38h] BYREF
  __int64 **v20; // [rsp+68h] [rbp-30h]

  v20 = &v19;
  v19 = (__int64 *)&v19;
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 344));
  v3 = (__int64 ****)(a1 + 360);
  v4 = v2;
  *(_BYTE *)(a1 + 352) = 0;
  while ( 1 )
  {
    v5 = *v3;
    if ( *v3 == (__int64 ***)v3 )
      break;
    if ( v5[1] != (__int64 **)v3
      || (v6 = *v5, (*v5)[1] != (__int64 *)v5)
      || (*v3 = (__int64 ***)v6, v6[1] = (__int64 *)v3, v7 = v20, *v20 != (__int64 *)&v19) )
    {
LABEL_20:
      __fastfail(3u);
    }
    v5[1] = v20;
    *v5 = &v19;
    *v7 = v5;
    v20 = (__int64 **)v5;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 344), v4);
  while ( 1 )
  {
    result = v19;
    if ( v19 == (__int64 *)&v19 )
      return result;
    if ( (__int64 **)v19[1] != &v19 )
      goto LABEL_20;
    v9 = (__int64 *)*v19;
    if ( *(__int64 **)(*v19 + 8) != v19 )
      goto LABEL_20;
    v19 = (__int64 *)*v19;
    v10 = result - 43;
    v11 = -1073741668;
    v9[1] = (__int64)&v19;
    result[1] = (__int64)result;
    *result = (__int64)result;
    v12 = (void (__fastcall *)(__int64 *, __int64, _QWORD))result[2];
    v13 = *(result - 1);
    *(result - 1) = 0LL;
    result[2] = 0LL;
    if ( *(_DWORD *)(a1 + 4) == 1 )
      v11 = 0;
    if ( !KeGetCurrentIrql() && *(_BYTE *)(a1 + 1376) != 1 )
    {
      sub_1C0020BA0((PVOID)(a1 + 904));
      v18 = *(_DWORD *)(a1 + 896);
      sub_1C0005360(*(_QWORD *)(a1 + 1368), v14, v15, 56);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 896), 0xFFFFFFFF) == 1 )
      {
        v17 = *(_DWORD *)(a1 + 856);
        if ( (unsigned int)(v17 - 2) <= 1 )
        {
          *(_DWORD *)(a1 + 856) = 1;
          LOBYTE(v16) = 4;
          sub_1C0005690(*(_QWORD *)(a1 + 1368), v16, 7, 57, (__int64)&unk_1C0015288, *(_QWORD *)(a1 + 32), v17, 1);
          sub_1C0020920(a1, 0LL);
        }
      }
      KeReleaseMutex((PRKMUTEX)(a1 + 904), 0);
    }
    v12(v10, v13, v11);
  }
}
