/*
 * XREFs of ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@@std@@PEAX@2@XZ @ 0x1802576C0
 * Callers:
 *     ??0AppList@GamingAudio@@QEAA@XZ @ 0x18024C5E8 (--0AppList@GamingAudio@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 */

std::_Tree_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IAudioSessionManager2> >,void *> *__fastcall std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IAudioSessionManager2>>>>::_Buyheadnode(
        std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IAudioSessionManager2> >> > *this)
{
  std::_Tree_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IAudioSessionManager2> >,void *> *result; // rax

  result = (std::_Tree_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IAudioSessionManager2> >,void *> *)operator new(0x48uLL);
  if ( !result )
    std::_Xbad_alloc();
  try
  {
    result->_Left = result;
    result->_Parent = result;
    result->_Right = result;
    *(_WORD *)&result->_Color = 257;
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
