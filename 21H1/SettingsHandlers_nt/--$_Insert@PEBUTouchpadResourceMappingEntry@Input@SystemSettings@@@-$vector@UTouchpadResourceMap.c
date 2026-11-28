/*
 * XREFs of ??$_Insert@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@@1@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@1Uforward_iterator_tag@1@@Z @ 0x1801579D0
 * Callers:
 *     ??$_Construct@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@QEAAXPEBUTouchpadResourceMappingEntry@Input@SystemSettings@@0@Z @ 0x1801579A0 (--$_Construct@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@-$vector@UTouchpadResource.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180032104 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ??$_Uninit_move@PEAU_Loop_vals_t@std@@PEAU12@V?$allocator@U_Loop_vals_t@std@@@2@U12@@std@@YAPEAU_Loop_vals_t@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U_Loop_vals_t@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800D93C0 (--$_Uninit_move@PEAU_Loop_vals_t@std@@PEAU12@V-$allocator@U_Loop_vals_t@std@@@2@U12@@std@@YAPEAU.c)
 *     ??$rotate@PEAUTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@YAPEAUTouchpadResourceMappingEntry@Input@SystemSettings@@PEAU123@00@Z @ 0x180157B68 (--$rotate@PEAUTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@YAPEAUTouchpadResourceMap.c)
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180234CAC (-_Xbad_alloc@std@@YAXXZ.c)
 */

void __fastcall std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Insert<SystemSettings::Input::TouchpadResourceMappingEntry const *>(
        __int64 a1,
        _OWORD *a2,
        _OWORD *a3,
        _OWORD *a4)
{
  unsigned __int64 v8; // rdi
  _OWORD *v9; // r8
  __int64 v10; // r8
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rdx
  _OWORD *v14; // r15
  _OWORD *v15; // rax
  _OWORD *v16; // rax
  _RTL_AVL_TABLE *v17; // rcx
  unsigned __int64 v18; // rdi
  __int64 v19; // rdi
  void *v20; // [rsp+80h] [rbp+18h]

  v8 = a4 - a3;
  if ( v8 )
  {
    v9 = *(_OWORD **)(a1 + 8);
    if ( (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v9) >> 4 >= v8 )
    {
      std::_Uninit_move<std::_Loop_vals_t *,std::_Loop_vals_t *,std::allocator<std::_Loop_vals_t>,std::_Loop_vals_t>(
        a3,
        a4,
        v9);
      v19 = 16 * v8;
      std::rotate<SystemSettings::Input::TouchpadResourceMappingEntry *>(
        a2,
        *(_QWORD *)(a1 + 8),
        v19 + *(_QWORD *)(a1 + 8));
      *(_QWORD *)(a1 + 8) += v19;
    }
    else
    {
      v10 = ((__int64)v9 - *(_QWORD *)a1) >> 4;
      if ( 0xFFFFFFFFFFFFFFFLL - v10 < v8 )
        std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
      v11 = v10 + v8;
      v12 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4;
      v13 = 0LL;
      if ( 0xFFFFFFFFFFFFFFFLL - (v12 >> 1) >= v12 )
        v13 = v12 + (v12 >> 1);
      if ( v13 >= v11 )
        v11 = v13;
      v14 = 0LL;
      v20 = 0LL;
      if ( v11 )
      {
        if ( v11 > 0xFFFFFFFFFFFFFFFLL || (v14 = operator new(16 * v11), (v20 = v14) == 0LL) )
          std::_Xbad_alloc();
      }
      try
      {
        v15 = std::_Uninit_move<std::_Loop_vals_t *,std::_Loop_vals_t *,std::allocator<std::_Loop_vals_t>,std::_Loop_vals_t>(
                *(_OWORD **)a1,
                a2,
                v14);
        v16 = std::_Uninit_move<std::_Loop_vals_t *,std::_Loop_vals_t *,std::allocator<std::_Loop_vals_t>,std::_Loop_vals_t>(
                a3,
                a4,
                v15);
        std::_Uninit_move<std::_Loop_vals_t *,std::_Loop_vals_t *,std::allocator<std::_Loop_vals_t>,std::_Loop_vals_t>(
          a2,
          *(_OWORD **)(a1 + 8),
          v16);
      }
      catch ( ... )
      {
        std::_Wrap_alloc<std::allocator<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::deallocate(v17, v20);
        throw;
      }
      v18 = ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4) + v8;
      if ( *(_QWORD *)a1 )
        operator delete(*(void **)a1);
      *(_QWORD *)(a1 + 16) = &v14[v11];
      *(_QWORD *)(a1 + 8) = &v14[v18];
      *(_QWORD *)a1 = v14;
    }
  }
}
