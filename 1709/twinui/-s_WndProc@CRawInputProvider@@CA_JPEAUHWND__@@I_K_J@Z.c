/*
 * XREFs of ?s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800172E0
 * Callers:
 *     <none>
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_0c76ef6590e90d1a467ffaa0fef32579___ @ 0x180017530 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefaultHashPolicy_un.c)
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_4cff4edcaa1f67f6369037c253fce1f9___ @ 0x1800175D0 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_1800175D0.c)
 *     ?_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x18001807C (-_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800F014C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
  LONG MessageTime; // eax
  int v16; // ecx
  unsigned int v17; // edi
  __int64 v18; // rax
  LONG v20; // eax
  int v21; // ecx
  unsigned int v22; // edi
  __int64 v23; // rdx
  unsigned int pcbSize; // [rsp+30h] [rbp-40h] BYREF
  LONG v25; // [rsp+34h] [rbp-3Ch] BYREF
  LONG v26; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int16 *p_usButtonData; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int16 *v28; // [rsp+48h] [rbp-28h] BYREF
  CRawInputProvider::_ForEachListener::__l2::<lambda_0c76ef6590e90d1a467ffaa0fef32579> plambda; // [rsp+50h] [rbp-20h] BYREF
  CRawInputProvider::_ForEachListener::__l2::<lambda_4cff4edcaa1f67f6369037c253fce1f9> v30; // [rsp+60h] [rbp-10h] BYREF
  unsigned __int16 usButtonData; // [rsp+A8h] [rbp+38h] BYREF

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
                    v16 = 1;
                    v25 = MessageTime;
                    plambda.dwMessage = (unsigned int *)&v25;
                    plambda.callback = (const CRawInputProvider::_OnRawKeyboardInput::__l12::<lambda_89541081a3d7fe350133c41f633b89ef> *)&p_usButtonData;
                    if ( v10->_eventListeners._rgBuckets )
                    {
                      v17 = 0;
                      do
                      {
                        if ( v17 >= v10->_eventListeners._cBuckets )
                          break;
                        v18 = (__int64)&v10->_eventListeners._rgBuckets[v17];
                        if ( *(_DWORD *)v18 == 1 )
                          v16 = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_0c76ef6590e90d1a467ffaa0fef32579___(
                                  &plambda,
                                  (const unsigned int *)(v18 + 4),
                                  (CRawInputProvider::RawInputRegistrationInfo *)(v18 + 8));
                        ++v17;
                      }
                      while ( v16 );
                    }
                  }
                }
                else
                {
                  v28 = &usButtonData;
                  v20 = GetMessageTime();
                  v21 = 1;
                  v26 = v20;
                  plambda.dwMessage = (unsigned int *)&v26;
                  plambda.callback = (const CRawInputProvider::_OnRawKeyboardInput::__l12::<lambda_89541081a3d7fe350133c41f633b89ef> *)&v28;
                  v30 = (CRawInputProvider::_ForEachListener::__l2::<lambda_4cff4edcaa1f67f6369037c253fce1f9>)plambda;
                  if ( v10->_eventListeners._rgBuckets )
                  {
                    v22 = 0;
                    do
                    {
                      if ( v22 >= v10->_eventListeners._cBuckets )
                        break;
                      v23 = (__int64)&v10->_eventListeners._rgBuckets[v22];
                      if ( *(_DWORD *)v23 == 1 )
                        v21 = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_4cff4edcaa1f67f6369037c253fce1f9___(
                                &v30,
                                (const unsigned int *)(v23 + 4),
                                (CRawInputProvider::RawInputRegistrationInfo *)(v23 + 8));
                      ++v22;
                    }
                    while ( v21 );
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
