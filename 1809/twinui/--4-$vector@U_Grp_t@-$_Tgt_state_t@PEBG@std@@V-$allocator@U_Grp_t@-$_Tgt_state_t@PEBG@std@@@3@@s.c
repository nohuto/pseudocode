/*
 * XREFs of ??4?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803F9DC8
 * Callers:
 *     ??4?$_Tgt_state_t@PEBG@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803F9D50 (--4-$_Tgt_state_t@PEBG@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??$_Uninit_move@PEAU?$pair@PEAUHWND__@@PEAU1@@std@@PEAU12@V?$allocator@U?$pair@PEAUHWND__@@PEAU1@@std@@@2@U12@@std@@YAPEAU?$pair@PEAUHWND__@@PEAU1@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@PEAUHWND__@@PEAU1@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180179EB0 (--$_Uninit_move@PEAU-$pair@PEAUHWND__@@PEAU1@@std@@PEAU12@V-$allocator@U-$pair@PEAUHWND__@@PEAU1.c)
 *     ?_Buy@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@IEAA_N_K@Z @ 0x1802D9510 (-_Buy@-$vector@U_Grp_t@-$_Tgt_state_t@PEBG@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEBG@std@@@3.c)
 */

char **__fastcall std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::operator=(
        char **a1,
        char **a2)
{
  char *v4; // r8
  char *v5; // rdx
  char *v6; // rcx
  unsigned __int64 v8; // r11
  char *v9; // r10
  unsigned __int64 v10; // r9
  char *v11; // r9

  if ( a1 != a2 )
  {
    v4 = *a2;
    v5 = a2[1];
    v6 = *a1;
    if ( v4 == v5 )
    {
      a1[1] = v6;
    }
    else
    {
      v8 = (v5 - v4) >> 4;
      v9 = a1[1];
      v10 = (v9 - v6) >> 4;
      if ( v8 > v10 )
      {
        if ( v8 > (a1[2] - v6) >> 4 )
        {
          if ( v6 )
          {
            operator delete(v6);
            v5 = a2[1];
            v4 = *a2;
          }
          if ( std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::_Buy(
                 a1,
                 (v5 - v4) >> 4) )
          {
            try
            {
              a1[1] = (char *)std::_Uninit_move<std::pair<HWND__ *,HWND__ *> *,std::pair<HWND__ *,HWND__ *> *,std::allocator<std::pair<HWND__ *,HWND__ *>>,std::pair<HWND__ *,HWND__ *>>(
                                *a2,
                                a2[1],
                                *a1);
            }
            catch ( ... )
            {
              std::vector<HWND__ *>::_Tidy((__int64)a1);
              throw;
            }
          }
        }
        else
        {
          v11 = &v4[16 * v10];
          if ( v4 != v11 )
          {
            do
            {
              *(_OWORD *)v6 = *(_OWORD *)v4;
              v6 += 16;
              v4 += 16;
            }
            while ( v4 != v11 );
            v9 = a1[1];
            v5 = a2[1];
          }
          a1[1] = (char *)std::_Uninit_move<std::pair<HWND__ *,HWND__ *> *,std::pair<HWND__ *,HWND__ *> *,std::allocator<std::pair<HWND__ *,HWND__ *>>,std::pair<HWND__ *,HWND__ *>>(
                            v11,
                            v5,
                            v9);
        }
      }
      else
      {
        if ( v4 != v5 )
        {
          do
          {
            *(_OWORD *)v6 = *(_OWORD *)v4;
            v6 += 16;
            v4 += 16;
          }
          while ( v4 != v5 );
          v5 = a2[1];
          v4 = *a2;
          v6 = *a1;
        }
        a1[1] = &v6[(v5 - v4) & 0xFFFFFFFFFFFFFFF0uLL];
      }
    }
  }
  return a1;
}
