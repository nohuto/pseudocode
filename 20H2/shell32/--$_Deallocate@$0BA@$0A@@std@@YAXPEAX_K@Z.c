/*
 * XREFs of ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18020EBA4
 * Callers:
 *     sub_18009FF40 @ 0x18009FF40 (sub_18009FF40.c)
 *     sub_180110D08 @ 0x180110D08 (sub_180110D08.c)
 *     sub_180110D5C @ 0x180110D5C (sub_180110D5C.c)
 *     sub_180110DB4 @ 0x180110DB4 (sub_180110DB4.c)
 *     sub_18011DF30 @ 0x18011DF30 (sub_18011DF30.c)
 *     sub_180120944 @ 0x180120944 (sub_180120944.c)
 *     sub_180120CAC @ 0x180120CAC (sub_180120CAC.c)
 *     sub_180120CD8 @ 0x180120CD8 (sub_180120CD8.c)
 *     sub_18012161C @ 0x18012161C (sub_18012161C.c)
 *     sub_180121710 @ 0x180121710 (sub_180121710.c)
 *     sub_180121D60 @ 0x180121D60 (sub_180121D60.c)
 *     sub_180121D84 @ 0x180121D84 (sub_180121D84.c)
 *     sub_180121DF8 @ 0x180121DF8 (sub_180121DF8.c)
 *     sub_180121E48 @ 0x180121E48 (sub_180121E48.c)
 *     sub_180122E94 @ 0x180122E94 (sub_180122E94.c)
 *     sub_18012321C @ 0x18012321C (sub_18012321C.c)
 *     sub_18012330C @ 0x18012330C (sub_18012330C.c)
 *     sub_180123348 @ 0x180123348 (sub_180123348.c)
 *     sub_180123520 @ 0x180123520 (sub_180123520.c)
 *     sub_180124D28 @ 0x180124D28 (sub_180124D28.c)
 *     sub_180125690 @ 0x180125690 (sub_180125690.c)
 *     sub_18012B9DC @ 0x18012B9DC (sub_18012B9DC.c)
 *     sub_18012BC30 @ 0x18012BC30 (sub_18012BC30.c)
 *     unknown_libname_677 @ 0x18020ED70 (unknown_libname_677.c)
 *     sub_180283CF8 @ 0x180283CF8 (sub_180283CF8.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Deallocate<16,0>(char *a1, unsigned __int64 a2)
{
  char *v2; // r8
  unsigned __int64 v3; // rdx
  char *v4; // rcx

  if ( a2 >= 0x1000 )
  {
    v2 = (char *)*((_QWORD *)a1 - 1);
    v3 = a2 + 39;
    v4 = (char *)(a1 - v2);
    if ( (unsigned __int64)(v4 - 8) > 0x1F )
    {
      o__invalid_parameter_noinfo_noreturn(v4, v3);
      __debugbreak();
      JUMPOUT(0x18020EBDFLL);
    }
    a1 = v2;
  }
  sub_180111ECC(a1);
}
