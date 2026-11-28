/*
 * XREFs of SHELL32_CDBurn_CloseSession_0 @ 0x18044D6C4
 * Callers:
 *     SHELL32_CDBurn_CloseSession @ 0x1802A98D0 (SHELL32_CDBurn_CloseSession.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1801CC158 @ 0x1801CC158 (sub_1801CC158.c)
 *     sub_18044D684 @ 0x18044D684 (sub_18044D684.c)
 */

int __fastcall SHELL32_CDBurn_CloseSession_0(int a1)
{
  _DWORD *v2; // rax
  _QWORD *v3; // rbx

  sub_1801CC158(&stru_180621110, 4327);
  v2 = sub_180040F50(0x18uLL);
  v3 = v2;
  if ( v2 )
  {
    v2[1] = 0;
    *((_QWORD *)v2 + 1) = 0LL;
    *((_QWORD *)v2 + 2) = 0LL;
    *v2 = a1;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    LODWORD(v2) = SHCreateThread(sub_18044DD50, v3, 5u, 0LL);
    if ( !(_DWORD)v2 )
      LODWORD(v2) = (unsigned int)sub_18044D684(v3);
  }
  return (int)v2;
}
