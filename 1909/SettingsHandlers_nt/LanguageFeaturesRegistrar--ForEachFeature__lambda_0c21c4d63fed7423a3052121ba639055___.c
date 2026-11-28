/*
 * XREFs of LanguageFeaturesRegistrar::ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___ @ 0x180057B50
 * Callers:
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ @ 0x18005A398 (-QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x18002AD4C (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     _lambda_0c21c4d63fed7423a3052121ba639055_::operator() @ 0x1800594E0 (_lambda_0c21c4d63fed7423a3052121ba639055_--operator().c)
 */

_QWORD *__fastcall LanguageFeaturesRegistrar::ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___(
        __int64 a1,
        __int64 a2)
{
  _QWORD *result; // rax
  _QWORD *v3; // r14
  _QWORD *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  v3 = *(_QWORD **)(a1 + 24);
  v5 = (_QWORD *)*v3;
  while ( v5 != v3 )
  {
    v6 = v5[5];
    v7 = v5[6];
    while ( v6 != v7 )
    {
      result = (_QWORD *)lambda_0c21c4d63fed7423a3052121ba639055_::operator()(a2, v6);
      v6 += 48LL;
    }
    if ( !*((_BYTE *)v5 + 25) )
    {
      v8 = v5[2];
      if ( *(_BYTE *)(v8 + 25) )
      {
        for ( result = (_QWORD *)v5[1]; !*((_BYTE *)result + 25) && v5 == (_QWORD *)result[2]; result = (_QWORD *)result[1] )
          v5 = result;
      }
      else
      {
        result = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v8);
      }
      v5 = result;
    }
  }
  return result;
}
