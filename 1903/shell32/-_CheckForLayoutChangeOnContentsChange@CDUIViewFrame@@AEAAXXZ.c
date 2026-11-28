/*
 * XREFs of ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x1800804F4
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1800712A0 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18005A2D0 (SHGetIDListFromObject.c)
 *     ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x1800714B4 (-GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@A.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180072220 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDUIViewFrame::_CheckForLayoutChangeOnContentsChange(CDUIViewFrame *this)
{
  int (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int v3; // edi
  __int64 v4; // rcx
  struct IFrameLayoutDefinition *v5; // [rsp+30h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-20h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-18h] BYREF
  int v9; // [rsp+50h] [rbp-10h] BYREF

  v2 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 16);
  if ( v2 && (**v2)(v2, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &v7) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v7 + 56LL))(v7, 2LL, &v9);
    if ( v9 )
    {
      v3 = 0;
      if ( !*((_DWORD *)this + 48) )
      {
LABEL_5:
        v4 = v7;
        *((_DWORD *)this + 48) = v3;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        return;
      }
    }
    else
    {
      v3 = 1;
    }
    if ( IUnknown_GetWindow(*((IUnknown **)this + 12), &phwnd) >= 0
      && SHGetIDListFromObject(*((IUnknown **)this + 16), &ppidl) >= 0 )
    {
      if ( (int)GetLayoutDefinitionAllowRedirect(v3, (__int64)ppidl, (__int64)phwnd, (__int64)this + 176, &v5) >= 0 )
      {
        CDUIViewFrame::SetLayoutDefinition(
          (CDUIViewFrame *)((char *)this + 16),
          (int (__fastcall ***)(struct IFrameLayoutDefinition *, GUID *, void **))v5);
        (*(void (__fastcall **)(struct IFrameLayoutDefinition *))(*(_QWORD *)v5 + 16LL))(v5);
      }
      CoTaskMemFree(ppidl);
    }
    goto LABEL_5;
  }
}
