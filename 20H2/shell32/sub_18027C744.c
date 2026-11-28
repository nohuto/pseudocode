/*
 * XREFs of sub_18027C744 @ 0x18027C744
 * Callers:
 *     sub_18027CDE0 @ 0x18027CDE0 (sub_18027CDE0.c)
 * Callees:
 *     SHChangeNotification_Lock @ 0x1800AD960 (SHChangeNotification_Lock.c)
 *     SHChangeNotification_Unlock @ 0x1800B21B0 (SHChangeNotification_Unlock.c)
 *     sub_18051A354 @ 0x18051A354 (sub_18051A354.c)
 */

int __fastcall sub_18027C744(__int64 a1, void *a2, DWORD a3)
{
  HANDLE v3; // rax
  void *v5; // rdi
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  LPITEMIDLIST *v8; // [rsp+58h] [rbp+20h] BYREF

  LODWORD(v3) = a3;
  if ( *(_QWORD *)(a1 + 312) )
  {
    v8 = 0LL;
    v3 = SHChangeNotification_Lock(a2, a3, &v8, (LONG *)&v7);
    v5 = v3;
    if ( v3 )
    {
      if ( v8 )
        sub_18051A354(*v8, a1 + 16, v7, *(_QWORD *)(a1 + 312), *v8);
      LODWORD(v3) = SHChangeNotification_Unlock(v5);
    }
  }
  return (int)v3;
}
