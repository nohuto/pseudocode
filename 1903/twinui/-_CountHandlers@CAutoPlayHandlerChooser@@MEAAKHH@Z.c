/*
 * XREFs of ?_CountHandlers@CAutoPlayHandlerChooser@@MEAAKHH@Z @ 0x1801715D0
 * Callers:
 *     ?_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z @ 0x1801790E4 (-_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z @ 0x18016EE98 (-GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016FCBC (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_CountHandlers(
        CAutoPlayHandlerChooser *this,
        int fCountImmersive,
        int fRestrictToPerUser)
{
  unsigned int v3; // esi
  const wchar_t *const *v4; // r13
  unsigned int v5; // r15d
  CAutoPlayHandlerChooser *v6; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  _DWORD *Children; // rax
  _DWORD *v10; // rdi
  __int64 v11; // r14
  __int64 v12; // rbx
  _DWORD *v13; // rax
  AutoPlayTile *v14; // r12
  int fImmersive; // [rsp+30h] [rbp-28h] BYREF
  int fPerUser; // [rsp+34h] [rbp-24h] BYREF
  Microsoft::WRL::ComPtr<IAutoplayHandler> spHandler; // [rsp+38h] [rbp-20h] BYREF
  CValuePtr spvValue; // [rsp+40h] [rbp-18h] BYREF
  const wchar_t *const *v20; // [rsp+48h] [rbp-10h]
  unsigned int v24; // [rsp+B8h] [rbp+60h]

  v3 = 0;
  v4 = g_rgGroupItemElements;
  v5 = 0;
  v20 = g_rgGroupItemElements;
  v24 = 0;
  v6 = this;
  do
  {
    v7 = StrToID(*v4);
    Descendent = DirectUI::Element::FindDescendent(v6->_peRoot, v7);
    if ( Descendent )
    {
      spvValue._pv = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &spvValue);
      v10 = Children;
      if ( Children )
      {
        v11 = *Children & 0xFFFFFFF;
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          v12 = 0LL;
          do
          {
            if ( (*v10 & 0x10000000) != 0 )
              v13 = (_DWORD *)*((_QWORD *)v10 + 1);
            else
              v13 = v10 + 2;
            v14 = *(AutoPlayTile **)&v13[2 * v12];
            if ( v14 )
            {
              spHandler.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spHandler);
              AutoPlayTile::GetHandler(v14, &spHandler.ptr_);
              if ( spHandler.ptr_
                && spHandler.ptr_->GetHandlerTypeInformation(spHandler.ptr_, &fImmersive, 0LL, &fPerUser) >= 0
                && fImmersive == fCountImmersive
                && (!fRestrictToPerUser || fPerUser == 1) )
              {
                ++v3;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spHandler);
            }
            ++v12;
          }
          while ( v12 < v11 );
          v5 = v24;
          v4 = v20;
          v6 = this;
        }
      }
      CValuePtr::Release(&spvValue);
    }
    ++v5;
    ++v4;
    v24 = v5;
    v20 = v4;
  }
  while ( v5 < 6 );
  return v3;
}
