/*
 * XREFs of PmTakeDisk @ 0x1C001D480
 * Callers:
 *     PmNotificationWorkItem @ 0x1C0003EA0 (PmNotificationWorkItem.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall PmTakeDisk(__int64 a1)
{
  BOOLEAN result; // al
  _QWORD *v3; // rbx
  _QWORD *i; // rdi
  _IRP *v5; // rcx
  __int64 v6; // rax
  _IRP *v7; // rdx
  _DEVICE_OBJECT *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = 0LL;
  result = (unsigned __int8)PmControlObject;
  v3 = (_QWORD *)(*((_QWORD *)PmControlObject + 8) + 80LL);
  for ( i = (_QWORD *)*v3; i != v3; i = (_QWORD *)*i )
  {
    v5 = *(_IRP **)(a1 + 856);
    v10 = *(_QWORD *)(a1 + 32);
    IoReuseIrp(v5, -1073741637);
    v6 = *(_QWORD *)(a1 + 856);
    --*(_BYTE *)(v6 + 67);
    *(_QWORD *)(v6 + 184) -= 72LL;
    v7 = *(_IRP **)(a1 + 856);
    v8 = (_DEVICE_OBJECT *)i[5];
    v9 = *((_QWORD *)v7 + 23);
    *(_BYTE *)v9 = 15;
    *((_QWORD *)v7 + 3) = &v10;
    *(_DWORD *)(v9 + 8) = 0;
    *(_DWORD *)(v9 + 16) = 8;
    *(_DWORD *)(v9 + 24) = 7733256;
    result = IoForwardIrpSynchronously(v8, v7);
  }
  return result;
}
