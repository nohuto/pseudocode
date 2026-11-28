/*
 * XREFs of ??$_Buynode@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@@std@@PEAX@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@@1@@Z @ 0x18025A3C8
 * Callers:
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@@std@@@2@@std@@QEAAAEAV?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18025B388 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$ComPtr@UIAudioSessionM.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180053A60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@2@XZ @ 0x18025D64C (-_Buynode0@-$_Tree_buy@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 */

std::_Tree_node<std::pair<std::wstring const ,int>,void *> *__fastcall std::_Tree_buy<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IAudioSessionManager2>>>::_Buynode<std::pair<std::wstring,Microsoft::WRL::ComPtr<IAudioSessionManager2>>>(
        std::_Tree_buy<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IAudioSessionManager2> >> *this,
        std::pair<std::wstring,Microsoft::WRL::ComPtr<IAudioSessionManager2> > *_V0)
{
  std::_Tree_node<std::pair<std::wstring const ,int>,void *> *v3; // rdi
  Microsoft::WRL::ComPtr<IAudioSessionManager2> *p_second; // rcx

  v3 = std::_Tree_buy<std::pair<std::wstring const,int>>::_Buynode0((std::_Tree_buy<std::pair<std::wstring const ,int>> *)this);
  *(_WORD *)&v3->_Color = 0;
  std::wstring::wstring((std::wstring *)&v3->_Myval.first, &_V0->first);
  p_second = &_V0->second;
  *(_QWORD *)&v3->_Myval.second = 0LL;
  if ( &v3->_Myval.second != (int *)&_V0->second )
  {
    *(Microsoft::WRL::ComPtr<IAudioSessionManager2> *)&v3->_Myval.second = (Microsoft::WRL::ComPtr<IAudioSessionManager2>)p_second->ptr_;
    p_second->ptr_ = 0LL;
  }
  return v3;
}
