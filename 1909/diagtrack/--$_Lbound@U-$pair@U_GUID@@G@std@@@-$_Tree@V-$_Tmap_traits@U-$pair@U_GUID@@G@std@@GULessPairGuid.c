/*
 * XREFs of ??$_Lbound@U?$pair@U_GUID@@G@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@1@AEBU?$pair@U_GUID@@G@1@@Z @ 0x1802445A4
 * Callers:
 *     ?find@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@std@@@std@@@2@AEBU?$pair@U_GUID@@G@2@@Z @ 0x180244FB0 (-find@-$_Tree@V-$_Tmap_traits@U-$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V-$allocator@U-$pair@$.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18002E16F (memcmp_0.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Lbound<std::pair<_GUID,unsigned short>>(
        __int64 *a1,
        __int128 *a2)
{
  __int64 *v2; // rdi
  __int64 *v4; // rbx
  __int16 v5; // si
  __int128 v6; // xmm0
  __int16 v7; // r14
  __int128 v8; // xmm1
  int v9; // eax
  bool v10; // al
  __int128 Buf2; // [rsp+20h] [rbp-48h] BYREF
  __int16 v13; // [rsp+30h] [rbp-38h]
  __int128 Buf1; // [rsp+38h] [rbp-30h] BYREF
  __int16 v15; // [rsp+48h] [rbp-20h]

  v2 = (__int64 *)*a1;
  v4 = *(__int64 **)(*a1 + 8);
  if ( !*((_BYTE *)v4 + 25) )
  {
    v5 = *((_WORD *)a2 + 8);
    do
    {
      v6 = *a2;
      v7 = *((_WORD *)v4 + 22);
      v8 = *(_OWORD *)((char *)v4 + 28);
      v13 = v5;
      v15 = v7;
      Buf2 = v6;
      Buf1 = v8;
      v9 = memcmp_0(&Buf1, &Buf2, 0x10uLL);
      if ( v9 )
      {
        if ( v9 < 0 )
          goto LABEL_9;
        v10 = 0;
      }
      else
      {
        v10 = v7 < v5;
      }
      if ( v10 )
      {
LABEL_9:
        v4 = (__int64 *)v4[2];
        continue;
      }
      v2 = v4;
      v4 = (__int64 *)*v4;
    }
    while ( !*((_BYTE *)v4 + 25) );
  }
  return v2;
}
