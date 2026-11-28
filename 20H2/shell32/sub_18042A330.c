/*
 * XREFs of sub_18042A330 @ 0x18042A330
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     sub_18042A5A0 @ 0x18042A5A0 (sub_18042A5A0.c)
 */

__int64 __fastcall sub_18042A330(__int64 a1, const void *a2, unsigned int a3)
{
  unsigned __int64 v4; // r14
  __int64 v6; // rcx
  int v7; // ebx
  void *v8; // rcx
  void *v10; // [rsp+20h] [rbp-48h] BYREF

  v4 = a3;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  v10 = 0LL;
  if ( !is_mul_ok(v4, 0x14uLL) )
    goto LABEL_5;
  v7 = sub_1800A6D5C(v6, 64, 20 * v4, &v10);
  if ( v7 >= 0 )
  {
    if ( is_mul_ok(0x14uLL, (unsigned int)v4) )
    {
      v7 = 0;
      LocalFree(*(HLOCAL *)(a1 + 64));
      v8 = v10;
      *(_QWORD *)(a1 + 64) = v10;
      *(_DWORD *)(a1 + 72) = v4;
      memcpy(v8, a2, 20LL * (unsigned int)v4);
      sub_18042A5A0(a1);
      goto LABEL_6;
    }
LABEL_5:
    v7 = -2147024362;
  }
LABEL_6:
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
  return (unsigned int)v7;
}
