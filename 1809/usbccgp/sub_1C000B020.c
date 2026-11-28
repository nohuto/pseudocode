/*
 * XREFs of sub_1C000B020 @ 0x1C000B020
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000248C @ 0x1C000248C (sub_1C000248C.c)
 */

void __fastcall sub_1C000B020(char *Csq, char *Irp)
{
  _QWORD *v2; // rdx
  char *v3; // rbx
  PIO_CSQ_COMPLETE_CANCELED_IRP v4; // rcx
  __int64 v5; // r8
  _QWORD *v6; // rax

  v2 = Irp + 168;
  v3 = Csq - 120;
  v4 = (PIO_CSQ_COMPLETE_CANCELED_IRP)*((_QWORD *)Csq + 14);
  v5 = *v2;
  if ( *(_QWORD **)(*v2 + 8LL) != v2 || (v6 = (_QWORD *)v2[1], (_QWORD *)*v6 != v2) )
    __fastfail(3u);
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  sub_1C000248C((__int64)v4, (__int64)v3, 3, 0, 0);
  *((_QWORD *)v3 + 36) = 0LL;
}
