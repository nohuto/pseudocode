/*
 * XREFs of ?Drop@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180164EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180021690 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800DE02C (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?DragLeave@CCDBurn@@UEAAJXZ @ 0x180164D50 (-DragLeave@CCDBurn@@UEAAJXZ.c)
 *     ?_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z @ 0x18016BC80 (-_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z.c)
 */

__int64 __fastcall CCDBurn::Drop(
        CCDBurn *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  unsigned int v7; // edi
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  bool v10; // zf
  unsigned int v11; // eax
  HWND phwnd; // [rsp+20h] [rbp-28h] BYREF

  v7 = -2147024882;
  v8 = DirectUI::HAllocAndZero((DirectUI *)0x18);
  v9 = v8;
  if ( v8 )
    v8[1] = 0LL;
  else
    v9 = 0LL;
  if ( v9 )
  {
    GetWindowFromSite(*((IUnknown **)this - 4), &phwnd);
    *((_QWORD *)this + 83) = phwnd;
    *v9 = (char *)this - 40;
    _InterlockedAdd((volatile signed __int32 *)this + 22, 1u);
    CMarshaledInterface::Marshal((__int64)(v9 + 1), (__int64)&GUID_0000010e_0000_0000_c000_000000000046, (__int64)a2, 1);
    v10 = *((_DWORD *)this + 160) == 2;
    *((_DWORD *)v9 + 4) = v10;
    if ( v10 )
    {
      *((_DWORD *)this + 160) = 0;
      v11 = 0;
    }
    else
    {
      v11 = *((_DWORD *)this + 160);
    }
    *a5 = v11;
    if ( SHCreateThread(CCDBurn::s_DropThread, v9, 0x28u, 0LL) )
      v7 = 0;
    else
      CCDBurn::_FreeDropParams((struct CDDROPPARAMS *)v9);
  }
  CCDBurn::DragLeave(this);
  return v7;
}
