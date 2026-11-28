/*
 * XREFs of ?s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800058C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x180005B38 (-_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z.c)
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_6f7c84d4331c956347ff7f0e997f0a5c___ @ 0x1800067C4 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefaultHashPolicy_un.c)
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_692d28014ec34ce244106673737fcf45___ @ 0x180006858 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_180006858.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall CRawInputProvider::s_WndProc(HWND hwnd, UINT msg, WPARAM wParam, HRAWINPUT lParam)
{
  __int64 v4; // r12
  LONG_PTR WindowLongPtrW; // rax
  CRawInputProvider *v10; // rsi
  tagRAWINPUT *v11; // rax
  tagRAWINPUT *v12; // rbx
  unsigned int dwType; // eax
  unsigned int ulRawButtons; // ecx
  int v15; // eax
  unsigned int v16; // edi
  __int64 v17; // rdx
  int v19; // eax
  unsigned int v20; // edi
  __int64 v21; // rdx
  unsigned int pcbSize; // [rsp+30h] [rbp-30h] BYREF
  LONG MessageTime; // [rsp+34h] [rbp-2Ch] BYREF
  LONG v24; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 *p_usButtonData; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int16 *v26; // [rsp+48h] [rbp-18h] BYREF
  CRawInputProvider::_ForEachListener::__l2::<lambda_692d28014ec34ce244106673737fcf45> plambda; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int16 usButtonData; // [rsp+98h] [rbp+38h] BYREF

  v4 = 0LL;
  if ( msg == 2 )
  {
    SetWindowLongPtrW(hwnd, 0, 0LL);
    return 0LL;
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hwnd, 0);
    v10 = (CRawInputProvider *)WindowLongPtrW;
    if ( WindowLongPtrW )
    {
      if ( msg != 255 )
        return DefWindowProcW(*(HWND *)(WindowLongPtrW + 184), msg, wParam, (LPARAM)lParam);
      pcbSize = 24;
      if ( !GetRawInputData(lParam, 0x10000003u, 0LL, &pcbSize, 0x18u) )
      {
        v11 = (tagRAWINPUT *)operator new[](pcbSize, &std::nothrow);
        v12 = v11;
        if ( v11 && GetRawInputData(lParam, 0x10000003u, v11, &pcbSize, 0x18u) )
        {
          dwType = v12->header.dwType;
          if ( v12->header.dwType == 1 )
          {
            if ( v10->_fReceivingKeyboardRawInput )
            {
              usButtonData = v12->data.mouse.usButtonData;
              if ( MapVirtualKeyW(usButtonData, 0) )
              {
                ulRawButtons = v12->data.mouse.ulRawButtons;
                if ( ((ulRawButtons - 256) & 0xFFFFFFFB) != 0 )
                {
                  if ( ((ulRawButtons - 257) & 0xFFFFFFFB) == 0 )
                  {
                    p_usButtonData = &usButtonData;
                    MessageTime = GetMessageTime();
                    plambda.dwMessage = (unsigned int *)&MessageTime;
                    plambda.callback = (const CRawInputProvider::_OnRawKeyboardInput::__l12::<lambda_89541081a3d7fe350133c41f633b89ef> *)&p_usButtonData;
                    v15 = 1;
                    if ( v10->_eventListeners._rgBuckets )
                    {
                      v16 = 0;
                      do
                      {
                        if ( v16 >= v10->_eventListeners._cBuckets )
                          break;
                        v17 = (__int64)&v10->_eventListeners._rgBuckets[v16];
                        if ( *(_DWORD *)v17 == 1 )
                          v15 = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_692d28014ec34ce244106673737fcf45___(
                                  &plambda,
                                  (const unsigned int *)(v17 + 4),
                                  (CRawInputProvider::RawInputRegistrationInfo *)(v17 + 8));
                        ++v16;
                      }
                      while ( v15 );
                    }
                  }
                }
                else
                {
                  v26 = &usButtonData;
                  v24 = GetMessageTime();
                  plambda.dwMessage = (unsigned int *)&v24;
                  plambda.callback = (const CRawInputProvider::_OnRawKeyboardInput::__l12::<lambda_89541081a3d7fe350133c41f633b89ef> *)&v26;
                  v19 = 1;
                  if ( v10->_eventListeners._rgBuckets )
                  {
                    v20 = 0;
                    do
                    {
                      if ( v20 >= v10->_eventListeners._cBuckets )
                        break;
                      v21 = (__int64)&v10->_eventListeners._rgBuckets[v20];
                      if ( *(_DWORD *)v21 == 1 )
                        v19 = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_6f7c84d4331c956347ff7f0e997f0a5c___(
                                (const CRawInputProvider::_ForEachListener::__l2::<lambda_6f7c84d4331c956347ff7f0e997f0a5c> *)&plambda,
                                (const unsigned int *)(v21 + 4),
                                (CRawInputProvider::RawInputRegistrationInfo *)(v21 + 8));
                      ++v20;
                    }
                    while ( v19 );
                  }
                }
              }
            }
          }
          else if ( dwType )
          {
            if ( dwType == 2 && v10->_fReceivingDigitizerRawInput )
              v10->_spRawTouchProcessor.ptr_->ProcessInput(v10->_spRawTouchProcessor.ptr_, v12);
          }
          else if ( v10->_fReceivingMouseRawInput )
          {
            CRawInputProvider::_OnRawMouseInput(v10, v12);
          }
        }
        operator delete(v12);
      }
      return v4;
    }
    else
    {
      return DefWindowProcW(hwnd, msg, wParam, (LPARAM)lParam);
    }
  }
}
