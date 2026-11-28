/*
 * XREFs of ?_CountHandlerTypes@CAutoPlayHandlerChooser@@MEAAXPEAK0@Z @ 0x180171460
 * Callers:
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z @ 0x180179078 (-_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z @ 0x18016EE98 (-GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016FCBC (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall CAutoPlayHandlerChooser::_CountHandlerTypes(
        CAutoPlayHandlerChooser *this,
        unsigned int *numImmersive,
        unsigned int *numDesktopAppX)
{
  const wchar_t *const *v3; // r15
  unsigned int v5; // esi
  CAutoPlayHandlerChooser *v6; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  _DWORD *Children; // rax
  _DWORD *v10; // rdi
  __int64 v11; // r14
  __int64 v12; // rbx
  _DWORD *v13; // rax
  AutoPlayTile *v14; // r12
  int fDesktopAppX; // [rsp+30h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IAutoplayHandler> spHandler; // [rsp+38h] [rbp-20h] BYREF
  CValuePtr spvValue; // [rsp+40h] [rbp-18h] BYREF
  const wchar_t *const *v18; // [rsp+48h] [rbp-10h]
  unsigned int v21; // [rsp+B0h] [rbp+58h]
  int fImmersive; // [rsp+B8h] [rbp+60h] BYREF

  *numImmersive = 0;
  v3 = g_rgGroupItemElements;
  *numDesktopAppX = 0;
  v5 = 0;
  v18 = g_rgGroupItemElements;
  v21 = 0;
  v6 = this;
  do
  {
    v7 = StrToID(*v3);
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
                && spHandler.ptr_->GetHandlerTypeInformation(spHandler.ptr_, &fImmersive, &fDesktopAppX, 0LL) >= 0 )
              {
                if ( fImmersive )
                  ++*numImmersive;
                if ( fDesktopAppX )
                  ++*numDesktopAppX;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spHandler);
            }
            ++v12;
          }
          while ( v12 < v11 );
          v5 = v21;
          v3 = v18;
          v6 = this;
        }
      }
      CValuePtr::Release(&spvValue);
    }
    ++v5;
    ++v3;
    v21 = v5;
    v18 = v3;
  }
  while ( v5 < 6 );
}
