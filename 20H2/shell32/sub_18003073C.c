/*
 * XREFs of sub_18003073C @ 0x18003073C
 * Callers:
 *     sub_1800304E0 @ 0x1800304E0 (sub_1800304E0.c)
 * Callees:
 *     sub_1800307A8 @ 0x1800307A8 (sub_1800307A8.c)
 *     sub_1802FC548 @ 0x1802FC548 (sub_1802FC548.c)
 */

__int64 __fastcall sub_18003073C(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  int v8; // eax

  if ( *(_QWORD *)(a2 + 16) >= 0x10000uLL )
  {
    v6 = *(_QWORD *)(a2 + 64);
    if ( v6 )
    {
      v8 = sub_1802FC548(a1, *(_QWORD *)(a2 + 64));
      *a3 = v8;
      if ( v8 == -1 )
        v6 = 0LL;
    }
  }
  else
  {
    *a3 = *(unsigned __int16 *)(a2 + 16);
    v5 = sub_1800307A8();
    v6 = v5;
    if ( v5 )
      *(_QWORD *)(a2 + 64) = v5;
  }
  return v6 == 0 ? 0x80070483 : 0;
}
