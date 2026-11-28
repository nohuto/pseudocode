/*
 * XREFs of ?s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180011F40
 * Callers:
 *     <none>
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_0c76ef6590e90d1a467ffaa0fef32579___ @ 0x180011450 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_180011450.c)
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_4cff4edcaa1f67f6369037c253fce1f9___ @ 0x180012190 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_180012190.c)
 *     ?_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x18001331C (-_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180059454 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall CRawInputProvider::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, HRAWINPUT lParam)
{
  __int64 v4; // r12
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v10; // rsi
  struct tagRAWINPUT *v11; // rax
  struct tagRAWINPUT *v12; // rbx
  DWORD dwType; // eax
  ULONG ulRawButtons; // ecx
  LONG v15; // eax
  int v16; // ecx
  unsigned int v17; // edi
  _DWORD *v18; // rax
  LONG MessageTime; // eax
  int v21; // ecx
  unsigned int v22; // edi
  _DWORD *v23; // rdx
  unsigned int pcbSize; // [rsp+30h] [rbp-40h] BYREF
  LONG v25; // [rsp+34h] [rbp-3Ch] BYREF
  LONG v26; // [rsp+38h] [rbp-38h] BYREF
  USHORT *p_usButtonData; // [rsp+40h] [rbp-30h] BYREF
  USHORT *v28; // [rsp+48h] [rbp-28h] BYREF
  __int128 v29; // [rsp+50h] [rbp-20h] BYREF
  __int128 v30; // [rsp+60h] [rbp-10h] BYREF
  USHORT usButtonData; // [rsp+A8h] [rbp+38h] BYREF

  v4 = 0LL;
  if ( Msg == 2 )
  {
    SetWindowLongPtrW(hWnd, 0, 0LL);
    return 0LL;
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
    v10 = WindowLongPtrW;
    if ( WindowLongPtrW )
    {
      if ( Msg != 255 )
        return DefWindowProcW(*(HWND *)(WindowLongPtrW + 184), Msg, wParam, (LPARAM)lParam);
      pcbSize = 24;
      if ( !GetRawInputData(lParam, 0x10000003u, 0LL, &pcbSize, 0x18u) )
      {
        v11 = (struct tagRAWINPUT *)operator new[](pcbSize, (const struct std::nothrow_t *)&std::nothrow);
        v12 = v11;
        if ( v11 && GetRawInputData(lParam, 0x10000003u, v11, &pcbSize, 0x18u) )
        {
          dwType = v12->header.dwType;
          if ( v12->header.dwType == 1 )
          {
            if ( *(_BYTE *)(v10 + 178) )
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
                    v21 = 1;
                    v25 = MessageTime;
                    *(_QWORD *)&v29 = &v25;
                    *((_QWORD *)&v29 + 1) = &p_usButtonData;
                    if ( *(_QWORD *)(v10 + 160) )
                    {
                      v22 = 0;
                      do
                      {
                        if ( v22 >= *(_DWORD *)(v10 + 148) )
                          break;
                        v23 = (_DWORD *)(*(_QWORD *)(v10 + 160) + 32LL * v22);
                        if ( *v23 == 1 )
                          v21 = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_0c76ef6590e90d1a467ffaa0fef32579___(
                                  (__int64)&v29,
                                  (__int64)(v23 + 1),
                                  (__int64)(v23 + 2));
                        ++v22;
                      }
                      while ( v21 );
                    }
                  }
                }
                else
                {
                  v28 = &usButtonData;
                  v15 = GetMessageTime();
                  v16 = 1;
                  v26 = v15;
                  *(_QWORD *)&v29 = &v26;
                  *((_QWORD *)&v29 + 1) = &v28;
                  v30 = v29;
                  if ( *(_QWORD *)(v10 + 160) )
                  {
                    v17 = 0;
                    do
                    {
                      if ( v17 >= *(_DWORD *)(v10 + 148) )
                        break;
                      v18 = (_DWORD *)(*(_QWORD *)(v10 + 160) + 32LL * v17);
                      if ( *v18 == 1 )
                        v16 = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_4cff4edcaa1f67f6369037c253fce1f9___(
                                &v30,
                                v18 + 1,
                                v18 + 2);
                      ++v17;
                    }
                    while ( v16 );
                  }
                }
              }
            }
          }
          else if ( dwType )
          {
            if ( dwType == 2 && *(_BYTE *)(v10 + 176) )
              (*(void (__fastcall **)(_QWORD, struct tagRAWINPUT *))(**(_QWORD **)(v10 + 168) + 24LL))(
                *(_QWORD *)(v10 + 168),
                v12);
          }
          else if ( *(_BYTE *)(v10 + 177) )
          {
            CRawInputProvider::_OnRawMouseInput((CRawInputProvider *)v10, v12);
          }
        }
        operator delete(v12);
      }
      return v4;
    }
    else
    {
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    }
  }
}
