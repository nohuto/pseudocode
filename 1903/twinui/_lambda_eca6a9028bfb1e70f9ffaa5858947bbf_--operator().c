/*
 * XREFs of _lambda_eca6a9028bfb1e70f9ffaa5858947bbf_::operator() @ 0x18017F360
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eca6a9028bfb1e70f9ffaa5858947bbf___::Run @ 0x180184BE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_eca6a9028bfb1e70f9ffaa5858947bbf___--Run.c)
 * Callees:
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800517B4 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1801396D0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 */

void __fastcall lambda_eca6a9028bfb1e70f9ffaa5858947bbf_::operator()(__int64 a1)
{
  char v2; // si
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *v3; // rbx
  BroadcastDVRActiveAppInfo *Ptr; // rcx
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *Right; // rcx
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *i; // rax
  char v7; // al
  int v8; // eax
  const wchar_t *v9; // r9
  std::shared_ptr<BroadcastDVRActiveAppInfo> spAppInfo; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = **(std::_Tree_node<std::pair<std::string const ,std::string >,void *> ***)(*(_QWORD *)a1 + 304LL);
  while ( v3 != *(std::_Tree_node<std::pair<std::string const ,std::string >,void *> **)(*(_QWORD *)a1 + 304LL) )
  {
    std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(
      (std::shared_ptr<InputGlobalToolHandler> *)&spAppInfo,
      (const std::shared_ptr<InputGlobalToolHandler> *)&v3->_Myval.first._Bx._Alias[8]);
    Ptr = spAppInfo._Ptr;
    if ( spAppInfo._Ptr->hWnd == *(HWND__ **)(a1 + 8) )
    {
      v2 = 1;
      v7 = *(_BYTE *)(a1 + 17);
      if ( *(_BYTE *)(a1 + 16) )
      {
        *((_DWORD *)spAppInfo._Ptr + 14) &= ~0x40u;
        v8 = v7 != 0 ? 0x40 : 0;
      }
      else
      {
        *((_DWORD *)spAppInfo._Ptr + 14) &= ~0x10u;
        v8 = v7 != 0 ? 0x10 : 0;
      }
      *((_DWORD *)Ptr + 14) |= v8;
      if ( spAppInfo._Rep )
        std::_Ref_count_base::_Decref(spAppInfo._Rep);
      break;
    }
    if ( spAppInfo._Rep )
      std::_Ref_count_base::_Decref(spAppInfo._Rep);
    if ( !v3->_Isnil )
    {
      Right = v3->_Right;
      if ( Right->_Isnil )
      {
        for ( i = v3->_Parent; !i->_Isnil && v3 == i->_Right; i = i->_Parent )
          v3 = i;
      }
      else
      {
        i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min(Right);
      }
      v3 = i;
    }
  }
  v9 = L"hWnd found";
  if ( !v2 )
    v9 = L"hWnd not found";
  GameDVRTraceProvider::BroadcastDVRComponent_SetCameraCaptureState(
    *(void **)(a1 + 8),
    *(_BYTE *)(a1 + 16),
    *(_BYTE *)(a1 + 17),
    v9);
}
