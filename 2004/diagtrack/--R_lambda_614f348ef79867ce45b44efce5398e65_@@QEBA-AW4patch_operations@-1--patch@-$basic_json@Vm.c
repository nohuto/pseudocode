/*
 * XREFs of ??R_lambda_614f348ef79867ce45b44efce5398e65_@@QEBA?AW4patch_operations@?1??patch@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV34@AEBV34@@Z@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180014AF4
 * Callers:
 *     ?patch@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV12@AEBV12@@Z @ 0x1800142BC (-patch@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18005A1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall _lambda_614f348ef79867ce45b44efce5398e65_::operator()(__int64 a1, unsigned __int16 *a2)
{
  unsigned __int64 v2; // r10
  unsigned __int16 *v3; // r8
  __int64 v4; // r9
  unsigned int v5; // ebx
  int v6; // ecx
  unsigned __int16 *v7; // rax
  int v8; // ecx
  unsigned __int16 *v9; // r8
  int v10; // ecx
  unsigned __int16 *v11; // rax
  unsigned __int16 *v12; // rax
  unsigned __int16 *v13; // rax

  v2 = *((_QWORD *)a2 + 3);
  v3 = a2;
  v4 = *((_QWORD *)a2 + 2);
  if ( v2 >= 0x10 )
    v3 = *(unsigned __int16 **)a2;
  v5 = 0;
  if ( v4 != 3 )
    goto LABEL_7;
  v6 = *v3 - 25697;
  if ( *v3 == 25697 )
    v6 = *((unsigned __int8 *)v3 + 2) - 100;
  if ( v6 )
  {
LABEL_7:
    v7 = a2;
    if ( v2 >= 0x10 )
      v7 = *(unsigned __int16 **)a2;
    if ( v4 != 6 )
      goto LABEL_14;
    v8 = *(_DWORD *)v7 - 1869440370;
    if ( *(_DWORD *)v7 == 1869440370 )
      v8 = v7[2] - 25974;
    if ( v8 )
    {
LABEL_14:
      v9 = a2;
      if ( v2 >= 0x10 )
        v9 = *(unsigned __int16 **)a2;
      if ( v4 != 7 )
        goto LABEL_22;
      v10 = *(_DWORD *)v9 - 1819305330;
      if ( *(_DWORD *)v9 == 1819305330 )
      {
        v10 = v9[2] - 25441;
        if ( v9[2] == 25441 )
          v10 = *((unsigned __int8 *)v9 + 6) - 101;
      }
      if ( v10 )
      {
LABEL_22:
        v11 = a2;
        if ( v2 >= 0x10 )
          v11 = *(unsigned __int16 **)a2;
        if ( v4 == 4 && *(_DWORD *)v11 == 1702260589 )
        {
          v5 = 3;
        }
        else
        {
          v12 = a2;
          if ( v2 >= 0x10 )
            v12 = *(unsigned __int16 **)a2;
          if ( v4 == 4 && *(_DWORD *)v12 == 2037411683 )
          {
            v5 = 4;
          }
          else
          {
            v13 = a2;
            if ( v2 >= 0x10 )
              v13 = *(unsigned __int16 **)a2;
            if ( v4 != 4 || (v5 = 5, *(_DWORD *)v13 != 1953719668) )
              v5 = 6;
          }
        }
      }
      else
      {
        v5 = 2;
      }
    }
    else
    {
      v5 = 1;
    }
  }
  std::string::_Tidy_deallocate(a2);
  return v5;
}
