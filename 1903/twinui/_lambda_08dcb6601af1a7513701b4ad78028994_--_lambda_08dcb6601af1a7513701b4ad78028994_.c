/*
 * XREFs of _lambda_08dcb6601af1a7513701b4ad78028994_::_lambda_08dcb6601af1a7513701b4ad78028994_ @ 0x1801A7310
 * Callers:
 *     ?LogLocalRankerData@CConnectedSearchShellService@@UEAAJPEBGPEAUIObjectArray@@N1@Z @ 0x1801AEAB0 (-LogLocalRankerData@CConnectedSearchShellService@@UEAAJPEBGPEAUIObjectArray@@N1@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall lambda_08dcb6601af1a7513701b4ad78028994_::_lambda_08dcb6601af1a7513701b4ad78028994_(
        const Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        CConnectedSearchShellService **<ullTimestamp>,
        const Microsoft::WRL::ComPtr<IObjectArray> *<spLocalRankerGroups>,
        const Microsoft::WRL::ComPtr<IObjectArray> *<dblThreshold>,
        const Microsoft::WRL::ComPtr<IObjectArray> *<spLocalWeightGroups>,
        CConnectedSearchShellService **a7)
{
  wchar_t *pszStringData; // rax
  CConnectedSearchShellService *v9; // rax
  IObjectArray *ptr; // rax

  pszStringData = <spszMoveableImpressionGUID>->_pszStringData;
  <spThis>->ptr_ = (CConnectedSearchShellService *)<spszMoveableImpressionGUID>->_pszStringData;
  if ( pszStringData )
    _InterlockedIncrement((volatile signed __int32 *)pszStringData + 61);
  <spThis>[2].ptr_ = <ullTimestamp>[1];
  <spThis>[3].ptr_ = <ullTimestamp>[2];
  v9 = *<ullTimestamp>;
  *<ullTimestamp> = 0LL;
  <ullTimestamp>[2] = 0LL;
  <ullTimestamp>[1] = 0LL;
  <spThis>[1].ptr_ = v9;
  ptr = <spLocalRankerGroups>->ptr_;
  LOBYTE(<spThis>[4].ptr_) = 0;
  *((_BYTE *)<ullTimestamp> + 24) = 1;
  <spThis>[5].ptr_ = (CConnectedSearchShellService *)ptr;
  <spThis>[6].ptr_ = (CConnectedSearchShellService *)<dblThreshold>->ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&<spThis>[6]);
  <spThis>[7].ptr_ = (CConnectedSearchShellService *)<spLocalWeightGroups>->ptr_;
  <spThis>[8].ptr_ = *a7;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&<spThis>[8]);
}
