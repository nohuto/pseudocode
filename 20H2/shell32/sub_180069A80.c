/*
 * XREFs of sub_180069A80 @ 0x180069A80
 * Callers:
 *     sub_1800699C8 @ 0x1800699C8 (sub_1800699C8.c)
 *     sub_180069A80 @ 0x180069A80 (sub_180069A80.c)
 * Callees:
 *     sub_180069A80 @ 0x180069A80 (sub_180069A80.c)
 *     sub_1800FF2DC @ 0x1800FF2DC (sub_1800FF2DC.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     memmove @ 0x18012D8E3 (memmove.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180069A80(__int64 a1, unsigned int a2, signed int a3)
{
  unsigned int v6; // ebx

  if ( a3 != 1 )
  {
    if ( a3 == 2 )
    {
      v6 = a2 + 1;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 24))(
             *(_QWORD *)(a1 + 8) + (int)(a2 * *(_DWORD *)(a1 + 16)),
             *(_QWORD *)(a1 + 8) + (int)((a2 + 1) * *(_DWORD *)(a1 + 16)),
             *(_QWORD *)(a1 + 32)) > 0 )
      {
        memcpy(
          *(void **)(a1 + 40),
          (const void *)(*(_QWORD *)(a1 + 8) + (int)(a2 * *(_DWORD *)(a1 + 16))),
          *(int *)(a1 + 16));
        memmove(
          (void *)(*(_QWORD *)(a1 + 8) + (int)(a2 * *(_DWORD *)(a1 + 16))),
          (const void *)(*(_QWORD *)(a1 + 8) + (int)(v6 * *(_DWORD *)(a1 + 16))),
          *(int *)(a1 + 16));
        memcpy(
          (void *)(*(_QWORD *)(a1 + 8) + (int)(v6 * *(_DWORD *)(a1 + 16))),
          *(const void **)(a1 + 40),
          *(int *)(a1 + 16));
      }
    }
    else
    {
      sub_180069A80(a1, a2, (unsigned int)(a3 / 2));
      sub_180069A80(a1, a3 / 2 + a2, (unsigned int)(a3 - a3 / 2));
      sub_1800FF2DC(a1, a2, (unsigned int)a3);
    }
  }
}
