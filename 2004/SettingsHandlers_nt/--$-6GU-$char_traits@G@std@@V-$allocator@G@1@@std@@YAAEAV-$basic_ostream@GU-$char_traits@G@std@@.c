/*
 * XREFs of ??$?6GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x180199654
 * Callers:
 *     ?InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x180195618 (-InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSetti.c)
 *     ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801B89BC (-GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURa.c)
 * Callees:
 *     ?_Osfx@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAXXZ @ 0x18004A5A0 (-_Osfx@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAXXZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x18004AEB8 (-clear@ios_base@std@@QEAAXH_N@Z.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x18004AF74 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ?uncaught_exception@std@@YA_NXZ @ 0x180239CCC (-uncaught_exception@std@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::operator<<<unsigned short>(__int64 *a1, _QWORD *a2)
{
  _QWORD *v2; // r15
  __int64 *v3; // rdi
  int v4; // esi
  unsigned __int64 v5; // r12
  __int64 v6; // r14
  unsigned __int64 v7; // r14
  __int64 v8; // rcx
  unsigned __int16 v9; // r8
  __int64 v10; // rcx
  int v11; // edx
  _WORD **v12; // rcx
  unsigned __int16 *v13; // rdx
  __int64 v14; // rcx
  unsigned __int16 v15; // r8
  __int64 v16; // rcx
  int v17; // edx
  __int64 v18; // rcx
  _WORD **v19; // rcx
  unsigned __int16 *v20; // rdx
  char *v21; // rcx
  int v22; // edx
  __int64 v23; // rcx
  char *v25; // rdx
  int v26; // ecx
  int v27; // ecx
  __int64 v28; // [rsp+28h] [rbp-40h] BYREF
  char v29; // [rsp+30h] [rbp-38h]

  v2 = a2;
  v3 = a1;
  v4 = 0;
  v5 = a2[2];
  v6 = *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 40);
  if ( v6 <= 0 || v6 <= v5 )
    v7 = 0LL;
  else
    v7 = v6 - v5;
  std::basic_ostream<unsigned short>::sentry::sentry((__int64)&v28, a1);
  if ( v29 )
  {
    if ( (*(_DWORD *)((_BYTE *)v3 + *(int *)(*v3 + 4) + 24) & 0x1C0) != 0x40 )
    {
      while ( v7 )
      {
        v8 = *(int *)(*v3 + 4);
        v9 = *(_WORD *)((char *)v3 + v8 + 88);
        v10 = *(__int64 *)((char *)v3 + v8 + 72);
        if ( **(_QWORD **)(v10 + 64) )
          v11 = **(_DWORD **)(v10 + 88);
        else
          v11 = 0;
        if ( v11 <= 0 )
        {
          try
          {
            v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, v9);
          }
          catch ( ... )
          {
            v25 = (char *)a1 + *(int *)(*a1 + 4);
            v26 = *((_DWORD *)v25 + 4) | 4;
            v27 = v26 & 0x17;
            *((_DWORD *)v25 + 4) = v27;
            if ( (v27 & *((_DWORD *)v25 + 5)) != 0 )
              throw;
            v3 = a1;
            v4 = 0;
            goto LABEL_32;
          }
        }
        else
        {
          --**(_DWORD **)(v10 + 88);
          v12 = *(_WORD ***)(v10 + 64);
          v13 = (*v12)++;
          *v13 = v9;
        }
        if ( v9 == 0xFFFF )
        {
          v4 = 4;
          goto LABEL_16;
        }
        --v7;
      }
    }
    if ( v2[3] >= 8uLL )
      v2 = (_QWORD *)*v2;
    v18 = *(__int64 *)((char *)v3 + *(int *)(*v3 + 4) + 72);
    if ( (*(__int64 (__fastcall **)(__int64, _QWORD *, unsigned __int64))(*(_QWORD *)v18 + 72LL))(v18, v2, v5) == v5 )
    {
LABEL_16:
      while ( v7 )
      {
        v14 = *(int *)(*v3 + 4);
        v15 = *(_WORD *)((char *)v3 + v14 + 88);
        v16 = *(__int64 *)((char *)v3 + v14 + 72);
        if ( **(_QWORD **)(v16 + 64) )
          v17 = **(_DWORD **)(v16 + 88);
        else
          v17 = 0;
        if ( v17 <= 0 )
        {
          v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 24LL))(v16, v15);
        }
        else
        {
          --**(_DWORD **)(v16 + 88);
          v19 = *(_WORD ***)(v16 + 64);
          v20 = (*v19)++;
          *v20 = v15;
        }
        if ( v15 == 0xFFFF )
        {
          v4 |= 4u;
          break;
        }
        --v7;
      }
    }
    else
    {
      v4 = 4;
    }
    *(__int64 *)((char *)v3 + *(int *)(*v3 + 4) + 40) = 0LL;
  }
  else
  {
    v4 = 4;
  }
LABEL_32:
  v21 = (char *)v3 + *(int *)(*v3 + 4);
  if ( v4 )
  {
    v22 = v4 | *((_DWORD *)v21 + 4);
    if ( !*((_QWORD *)v21 + 9) )
      LOBYTE(v22) = v22 | 4;
    std::ios_base::clear((std::ios_base *)v21, v22, 0);
  }
  if ( !std::uncaught_exception() )
    std::basic_ostream<unsigned short>::_Osfx(v28);
  v23 = *(_QWORD *)(*(int *)(*(_QWORD *)v28 + 4LL) + v28 + 72);
  if ( v23 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  return v3;
}
