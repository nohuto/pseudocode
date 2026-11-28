/*
 * XREFs of sub_180016A58 @ 0x180016A58
 * Callers:
 *     sub_1800164F0 @ 0x1800164F0 (sub_1800164F0.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007F59C @ 0x18007F59C (sub_18007F59C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180583FAC @ 0x180583FAC (sub_180583FAC.c)
 */

__int64 __fastcall sub_180016A58(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // rbx
  __int64 v7; // rdi
  int v9; // eax
  unsigned int v10; // esi
  int v11; // eax
  unsigned int v12; // edi
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v3 = 0LL;
  if ( !a3 )
    return 0LL;
  while ( 1 )
  {
    v7 = *(_QWORD *)(a2 + 8 * v3);
    if ( !v7 )
      goto LABEL_3;
    v9 = sub_18007F59C(a1, *(unsigned int *)(v7 + 8), &v13);
    v10 = v9;
    if ( v9 < 0 )
      break;
    v11 = sub_180583FAC(v13, v7);
    v12 = v11;
    if ( v11 < 0 )
    {
      sub_18006CA9C(retaddr, 1147LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v11);
      return v12;
    }
LABEL_3:
    if ( ++v3 >= a3 )
      return 0LL;
  }
  sub_18006CA9C(retaddr, 1146LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v9);
  return v10;
}
