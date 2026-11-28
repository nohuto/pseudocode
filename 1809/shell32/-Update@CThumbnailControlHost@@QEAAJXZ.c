/*
 * XREFs of ?Update@CThumbnailControlHost@@QEAAJXZ @ 0x1803E6110
 * Callers:
 *     ?OnNewImageAvailable@CThumbnailControlCallback@@UEAAJXZ @ 0x1803E5F00 (-OnNewImageAvailable@CThumbnailControlCallback@@UEAAJXZ.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18008FFD8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThumbnailControlHost::Update(CThumbnailControlHost *this)
{
  int v1; // eax
  int v3; // eax
  __int64 v4; // rcx
  int v5; // edi
  struct HGADGET__ *DisplayNode; // rax
  _DWORD v8[4]; // [rsp+20h] [rbp-40h] BYREF
  _DWORD v9[4]; // [rsp+30h] [rbp-30h] BYREF
  CThumbnailControlHost *v10; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+48h] [rbp-18h] BYREF

  v1 = *((_DWORD *)this + 54);
  v8[0] = 0;
  v8[1] = 0;
  v8[2] = v1;
  v3 = *((_DWORD *)this + 55);
  v4 = *((_QWORD *)this + 25);
  v8[3] = v3;
  v5 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _DWORD *))(*(_QWORD *)v4 + 56LL))(v4, v8, v9);
  if ( v5 >= 0 )
  {
    v11 = 0;
    *((_DWORD *)this + 56) = 1;
    v10 = this;
    DirectUI::Element::StartDefer(this, &v11);
    DirectUI::Element::SetWidth(this, v9[2] - v9[0]);
    DirectUI::Element::SetHeight(this, v9[3] - v9[1]);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v10);
    DisplayNode = DirectUI::Element::GetDisplayNode(this);
    InvalidateGadget(DisplayNode);
    *((_DWORD *)this + 56) = 0;
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v10);
  }
  return (unsigned int)v5;
}
