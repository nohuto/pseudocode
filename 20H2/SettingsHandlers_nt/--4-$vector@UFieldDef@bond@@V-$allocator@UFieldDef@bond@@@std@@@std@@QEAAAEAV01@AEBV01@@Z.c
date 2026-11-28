/*
 * XREFs of ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18021B9A8
 * Callers:
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x18021B314 (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA-AV-$_Vector_iter.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180036BC4 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ?_Destroy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXPEAUFieldDef@bond@@0@Z @ 0x18021B608 (-_Destroy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXPEAUFieldDef@bo.c)
 *     ??$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00@Z @ 0x18021BDBC (--$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00@Z.c)
 *     ??$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V?$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18021C004 (--$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V-$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDe.c)
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180238C4C (-_Xbad_alloc@std@@YAXXZ.c)
 */

void ***__fastcall std::vector<bond::FieldDef>::operator=(void ***a1, void ***a2)
{
  void **v4; // r10
  void **v5; // r9
  void **v6; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r11
  void **v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  void **v12; // rbx
  unsigned __int64 v14; // rdx
  __int64 v15; // rbx
  void **v16; // rax

  if ( a1 != a2 )
  {
    v4 = *a2;
    v5 = a2[1];
    if ( *a2 == v5 )
    {
      std::vector<bond::FieldDef>::_Destroy((__int64)a1, *a1, a1[1]);
      v6 = *a1;
LABEL_8:
      a1[1] = v6;
      return a1;
    }
    v7 = ((char *)v5 - (char *)v4) / 240;
    v8 = ((char *)a1[1] - (char *)*a1) / 240;
    if ( v7 <= v8 )
    {
      v9 = (void **)std::_Copy_impl<bond::FieldDef *,bond::FieldDef *>(v4, v5, *a1);
      std::vector<bond::FieldDef>::_Destroy(v10, v9, a1[1]);
      v6 = &(*a1)[30 * (((char *)a2[1] - (char *)*a2) / 240)];
      goto LABEL_8;
    }
    v11 = (char *)a1[2] - (char *)*a1;
    if ( v7 <= v11 / 240 )
    {
      v12 = &v4[30 * v8];
      std::_Copy_impl<bond::FieldDef *,bond::FieldDef *>(v4, v12, *a1);
      v6 = (void **)std::_Uninit_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(
                      v12,
                      a2[1],
                      a1[1]);
      goto LABEL_8;
    }
    if ( *a1 )
    {
      std::vector<bond::FieldDef>::_Destroy(v11, *a1, a1[1]);
      operator delete(*a1);
      v5 = a2[1];
      v4 = *a2;
    }
    v14 = ((char *)v5 - (char *)v4) / 240;
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
    if ( v14 )
    {
      if ( v14 > 0x111111111111111LL )
        std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
      v15 = 30 * v14;
      v16 = (void **)operator new(240 * v14);
      if ( !v16 )
        std::_Xbad_alloc();
      *a1 = v16;
      a1[1] = v16;
      a1[2] = &v16[v15];
      try
      {
        a1[1] = (void **)std::_Uninit_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(
                           *a2,
                           a2[1],
                           v16);
      }
      catch ( ... )
      {
        std::vector<bond::FieldDef>::_Tidy(a1);
        throw;
      }
    }
  }
  return a1;
}
