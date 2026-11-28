/*
 * XREFs of ?DeInit@AppList@GamingAudio@@QEAAXXZ @ 0x18025A4F0
 * Callers:
 *     ?remove_AudioActiveSessionChanged@GamingOverlayExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1800AE2A0 (-remove_AudioActiveSessionChanged@GamingOverlayExperienceManager@@UEAAJUEventRegistrationToken@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x18013A570 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?SessionInfoItemDeleter@GamingAudio@@YAXPEAVSessionInfoItem@1@@Z @ 0x18025BF7C (-SessionInfoItemDeleter@GamingAudio@@YAXPEAVSessionInfoItem@1@@Z.c)
 */

void __fastcall GamingAudio::AppList::DeInit(GamingAudio::AppList *this, struct GamingAudio::SessionInfoItem *a2)
{
  _QWORD *v2; // r14
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  _QWORD *i; // rax
  GamingAudio **v9; // rsi
  GamingAudio **v10; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_QWORD *)*((_QWORD *)this + 11);
  v4 = (_QWORD *)*v2;
  while ( v4 != v2 )
  {
    v5 = v4[8];
    if ( v5 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 56LL))(v5, (char *)this + 8);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1C9,
          (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
          (const char *)(unsigned int)v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4 + 8);
    }
    if ( !*((_BYTE *)v4 + 25) )
    {
      v7 = v4[2];
      if ( *(_BYTE *)(v7 + 25) )
      {
        for ( i = (_QWORD *)v4[1]; !*((_BYTE *)i + 25) && v4 == (_QWORD *)i[2]; i = (_QWORD *)i[1] )
          v4 = i;
      }
      else
      {
        i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v7);
      }
      v4 = i;
    }
  }
  v9 = (GamingAudio **)*((_QWORD *)this + 21);
  v10 = (GamingAudio **)*((_QWORD *)this + 20);
  if ( v10 != v9 )
  {
    do
    {
      if ( *v10 )
        GamingAudio::SessionInfoItemDeleter(*v10, a2);
      ++v10;
    }
    while ( v10 != v9 );
    v10 = (GamingAudio **)*((_QWORD *)this + 20);
  }
  *((_QWORD *)this + 21) = v10;
}
