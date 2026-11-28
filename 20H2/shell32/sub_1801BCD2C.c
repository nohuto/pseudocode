/*
 * XREFs of sub_1801BCD2C @ 0x1801BCD2C
 * Callers:
 *     sub_1801BC608 @ 0x1801BC608 (sub_1801BC608.c)
 *     sub_1801BC6AC @ 0x1801BC6AC (sub_1801BC6AC.c)
 *     sub_1801BD2DC @ 0x1801BD2DC (sub_1801BD2DC.c)
 *     sub_1801BD49C @ 0x1801BD49C (sub_1801BD49C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801BCD2C(unsigned int *a1)
{
  void *v1; // rdi

  v1 = (void *)*((_QWORD *)a1 + 1);
  if ( v1 )
  {
    memset(v1, 0, 2LL * *a1);
    CoTaskMemFree(*((LPVOID *)a1 + 1));
  }
  *a1 = 0;
}
