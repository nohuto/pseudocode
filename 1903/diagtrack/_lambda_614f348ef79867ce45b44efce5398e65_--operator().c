/*
 * XREFs of _lambda_614f348ef79867ce45b44efce5398e65_::operator() @ 0x180096E58
 * Callers:
 *     ?patch@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV12@AEBV12@@Z @ 0x1800AC298 (-patch@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180035080 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall lambda_614f348ef79867ce45b44efce5398e65_::operator()(__int64 a1, unsigned __int16 *a2)
{
  unsigned __int64 v2; // r9
  unsigned __int16 *v3; // r8
  __int64 v4; // r10
  unsigned int v5; // ebx
  int v6; // ecx
  unsigned __int16 *v7; // rax
  int v8; // ecx
  unsigned __int16 *v9; // r8
  int v10; // ecx
  unsigned __int16 *v11; // rax
  unsigned __int16 *v12; // rax
  unsigned __int16 *v14; // rax

  v2 = *((_QWORD *)a2 + 3);
  v3 = a2;
  if ( v2 >= 0x10 )
    v3 = *(unsigned __int16 **)a2;
  v4 = *((_QWORD *)a2 + 2);
  v5 = 0;
  if ( v4 == 3 )
  {
    v6 = *v3 - *(unsigned __int16 *)"add";
    if ( !v6 )
      v6 = *((unsigned __int8 *)v3 + 2) - (unsigned __int8)aAdd_1[2];
    if ( !v6 )
      goto LABEL_32;
  }
  v7 = a2;
  if ( v2 >= 0x10 )
    v7 = *(unsigned __int16 **)a2;
  if ( v4 == 6 )
  {
    v8 = *(_DWORD *)v7 - *(_DWORD *)"remove";
    if ( *(_DWORD *)v7 == *(_DWORD *)"remove" )
      v8 = v7[2] - *(unsigned __int16 *)"ve";
    if ( !v8 )
    {
      v5 = 1;
LABEL_32:
      std::string::_Tidy_deallocate((__int64)a2);
      return v5;
    }
  }
  v9 = a2;
  if ( v2 >= 0x10 )
    v9 = *(unsigned __int16 **)a2;
  if ( v4 == 7 )
  {
    v10 = *(_DWORD *)v9 - *(_DWORD *)"replace";
    if ( *(_DWORD *)v9 == *(_DWORD *)"replace" )
    {
      v10 = v9[2] - *(unsigned __int16 *)"ace";
      if ( !v10 )
        v10 = *((unsigned __int8 *)v9 + 6) - (unsigned __int8)aReplace[6];
    }
    if ( !v10 )
    {
      v5 = 2;
      goto LABEL_32;
    }
  }
  v11 = a2;
  if ( v2 >= 0x10 )
    v11 = *(unsigned __int16 **)a2;
  if ( v4 == 4 && *(_DWORD *)v11 == *(_DWORD *)"move" )
  {
    v5 = 3;
    goto LABEL_32;
  }
  v12 = a2;
  if ( v2 >= 0x10 )
    v12 = *(unsigned __int16 **)a2;
  if ( v4 == 4 && *(_DWORD *)v12 == *(_DWORD *)"copy" )
  {
    v5 = 4;
    goto LABEL_32;
  }
  v14 = a2;
  if ( v2 >= 0x10 )
    v14 = *(unsigned __int16 **)a2;
  if ( v4 == 4 && *(_DWORD *)v14 == *(_DWORD *)"test" )
    LOBYTE(v5) = 1;
  std::string::_Tidy_deallocate((__int64)a2);
  return 6 - (unsigned int)((_BYTE)v5 != 0);
}
