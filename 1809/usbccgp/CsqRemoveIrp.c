/*
 * XREFs of CsqRemoveIrp @ 0x1C00148F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CsqRemoveIrp(PIO_CSQ Csq, char *Irp)
{
  _QWORD *v2; // rdx
  __int64 v3; // rcx
  _QWORD *v4; // rax

  v2 = Irp + 168;
  --*((_DWORD *)Csq[3].CsqInsertIrp + 102);
  v3 = *v2;
  if ( *(_QWORD **)(*v2 + 8LL) != v2 || (v4 = (_QWORD *)v2[1], (_QWORD *)*v4 != v2) )
    __fastfail(3u);
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
}
