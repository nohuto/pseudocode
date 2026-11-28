/*
 * XREFs of sub_140009F84 @ 0x140009F84
 * Callers:
 *     sub_140009F50 @ 0x140009F50 (sub_140009F50.c)
 *     sub_140050520 @ 0x140050520 (sub_140050520.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_140009F84(__int64 a1)
{
  bool v1; // zf
  __int64 (__fastcall **v2)(); // rax
  __int64 v3; // rbx

  v1 = *(_BYTE *)(a1 + 16) == 0;
  v2 = off_140082230;
  *(_QWORD *)a1 = off_140082230;
  if ( !v1 )
  {
    v3 = *(_QWORD *)(a1 + 8);
    LODWORD(v2) = EtwEventUnregister(*(_QWORD *)(v3 + 32));
    *(_QWORD *)(v3 + 32) = 0LL;
    *(_DWORD *)v3 = 0;
  }
  return (int)v2;
}
