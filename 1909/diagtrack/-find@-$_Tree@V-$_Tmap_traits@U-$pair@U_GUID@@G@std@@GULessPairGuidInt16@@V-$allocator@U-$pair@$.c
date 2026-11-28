/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@std@@@std@@@2@AEBU?$pair@U_GUID@@G@2@@Z @ 0x180244FB0
 * Callers:
 *     ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180244BD8 (-IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18002E16F (memcmp_0.c)
 *     ??$_Lbound@U?$pair@U_GUID@@G@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@1@AEBU?$pair@U_GUID@@G@1@@Z @ 0x1802445A4 (--$_Lbound@U-$pair@U_GUID@@G@std@@@-$_Tree@V-$_Tmap_traits@U-$pair@U_GUID@@G@std@@GULessPairGuid.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::find(
        __int64 *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 *v6; // rax
  __int64 v7; // rbx
  __int128 v8; // xmm0
  __int16 v9; // bp
  __int128 v10; // xmm0
  __int16 v11; // r14
  int v12; // eax
  bool v13; // al
  __int128 Buf2; // [rsp+20h] [rbp-58h] BYREF
  __int16 v16; // [rsp+30h] [rbp-48h]
  __int128 Buf1; // [rsp+38h] [rbp-40h] BYREF
  __int16 v18; // [rsp+48h] [rbp-30h]

  v6 = std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Lbound<std::pair<_GUID,unsigned short>>(
         a1,
         (__int128 *)a3);
  v7 = (__int64)v6;
  if ( v6 == (__int64 *)*a1 )
    goto LABEL_7;
  v8 = *(_OWORD *)((char *)v6 + 28);
  v9 = *((_WORD *)v6 + 22);
  v16 = v9;
  Buf2 = v8;
  v10 = *(_OWORD *)a3;
  v11 = *(_WORD *)(a3 + 16);
  v18 = v11;
  Buf1 = v10;
  v12 = memcmp_0(&Buf1, &Buf2, 0x10uLL);
  if ( v12 )
  {
    if ( v12 < 0 )
    {
LABEL_7:
      v7 = *a1;
      goto LABEL_8;
    }
    v13 = 0;
  }
  else
  {
    v13 = v11 < v9;
  }
  if ( v13 )
    goto LABEL_7;
LABEL_8:
  *a2 = v7;
  return a2;
}
