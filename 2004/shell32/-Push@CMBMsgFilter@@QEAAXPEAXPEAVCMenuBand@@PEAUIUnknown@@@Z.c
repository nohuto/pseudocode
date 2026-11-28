/*
 * XREFs of ?Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z @ 0x18053A520
 * Callers:
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z @ 0x18053AFCC (-_EnterMenuMode@CMenuBand@@AEAAJH@Z.c)
 * Callees:
 *     ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x1800A1AD0 (-_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ.c)
 *     ?Release@CToolBand@@UEAAKXZ @ 0x1800AF0A0 (-Release@CToolBand@@UEAAKXZ.c)
 *     ?GetWindow@CMenuBand@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800BC990 (-GetWindow@CMenuBand@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x18053A7A8 (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     ?SetHook@CMBMsgFilter@@QEAAXHH@Z @ 0x18053A7DC (-SetHook@CMBMsgFilter@@QEAAXHH@Z.c)
 */

void __fastcall CMBMsgFilter::Push(CMBMsgFilter *this, void *a2, struct CMenuBand *a3, struct IUnknown *a4)
{
  int v7; // r14d
  HWND v8; // r15
  int v9; // ecx
  HWND v10; // rax
  struct CMenuBand *TopPtr; // rax
  CToolBand *v12; // rdi
  HWND v13; // [rsp+30h] [rbp-50h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-48h] BYREF
  HWND v15; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v16[3]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v17; // [rsp+60h] [rbp-20h]
  __int64 v18; // [rsp+70h] [rbp-10h]

  if ( a3 && a2 == *((void **)this + 69) )
  {
    v7 = 1;
    CMenuBand::GetWindow((struct CMenuBand *)((char *)a3 + 16), &v13);
    v8 = v13;
    ppvOut = 0LL;
    v15 = v13;
    if ( IUnknown_QueryService(
           a4,
           (const GUID *const)&SID_SMenuPopup,
           &GUID_00000114_0000_0000_c000_000000000046,
           &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v15);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    if ( !*(_QWORD *)this )
    {
      CMBMsgFilter::SetHook(this, 1, 0);
      *((_DWORD *)this + 130) |= 4u;
    }
    v9 = *((_DWORD *)this + 130);
    if ( (v9 & 2) == 0 )
    {
      *((_QWORD *)this + 1) = v15;
      *((_DWORD *)this + 130) = v9 | 2;
      v7 = FDSA_Initialize(48LL, 10LL, (char *)this + 16, (char *)this + 40, 10);
      GetCursorPos((LPPOINT)((char *)this + 524));
    }
    if ( v7 )
    {
      v10 = v15;
      v18 = 0LL;
      ++*((_DWORD *)a3 + 16);
      v16[2] = v10;
      v17 = 0LL;
      v16[0] = a3;
      v16[1] = v8;
      FDSA_InsertItem((char *)this + 16, 0x7FFFFFFFLL, v16);
      TopPtr = CMBMsgFilter::_GetTopPtr(this);
      v12 = TopPtr;
      if ( TopPtr && (*((_BYTE *)TopPtr + 304) & 0x40) != 0 || !GetCapture() )
        CMBMsgFilter::RetakeCapture(this);
      if ( v12 )
        CToolBand::Release(v12);
    }
    else
    {
      if ( *(_QWORD *)this )
      {
        UnhookWindowsHookEx(*(HHOOK *)this);
        *(_QWORD *)this = 0LL;
      }
      *((_QWORD *)this + 1) = 0LL;
    }
  }
}
