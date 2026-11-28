/*
 * XREFs of sub_1C0052EF8 @ 0x1C0052EF8
 * Callers:
 *     sub_1C0052D40 @ 0x1C0052D40 (sub_1C0052D40.c)
 *     sub_1C00702EC @ 0x1C00702EC (sub_1C00702EC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0052EF8(int a1, _DWORD *a2, int a3)
{
  unsigned int v6; // ebx
  PVOID *i; // r9
  _DWORD *PoolWithTag; // rax
  _QWORD *v10; // rdx
  _QWORD *v11; // rax

  KeEnterCriticalRegion();
  v6 = 0;
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  for ( i = (PVOID *)qword_1C00358F0; i != &qword_1C00358F0; i = (PVOID *)*i )
  {
    if ( *((_DWORD *)i + 4) == a1
      && (((unsigned __int8)*a2 ^ *((_BYTE *)i + 20)) & 0x1F) == 0
      && (((unsigned __int8)*a2 ^ (unsigned __int8)*((_DWORD *)i + 5)) & 0xE0) == 0 )
    {
      *((_DWORD *)i + 6) |= a3;
LABEL_7:
      KeSetEvent(&Object, 0, 0);
      KeLeaveCriticalRegion();
      return v6;
    }
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x42696350u);
  v10 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v6 = -1073741670;
    goto LABEL_7;
  }
  PoolWithTag[4] = a1;
  PoolWithTag[5] = *a2;
  PoolWithTag[6] = a3;
  v11 = qword_1C00358F0;
  if ( *((PVOID **)qword_1C00358F0 + 1) != &qword_1C00358F0 )
    __fastfail(3u);
  *v10 = qword_1C00358F0;
  v10[1] = &qword_1C00358F0;
  v11[1] = v10;
  qword_1C00358F0 = v10;
  KeSetEvent(&Object, 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
