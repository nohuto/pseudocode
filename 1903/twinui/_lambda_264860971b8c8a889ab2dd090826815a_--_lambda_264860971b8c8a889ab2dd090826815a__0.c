/*
 * XREFs of _lambda_264860971b8c8a889ab2dd090826815a_::_lambda_264860971b8c8a889ab2dd090826815a__0 @ 0x1801A7808
 * Callers:
 *     ?UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z @ 0x1801B2AD0 (-UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall lambda_264860971b8c8a889ab2dd090826815a_::_lambda_264860971b8c8a889ab2dd090826815a__0(
        const Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        CConnectedSearchShellService **<ullTimestamp>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableUrl>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spstmHttpResponse>,
        const Microsoft::WRL::ComPtr<IStream> *<spszMoveableTracingData>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<hrError>,
        const Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray> *<spParsingErrors>,
        CConnectedSearchShellService **a9)
{
  wchar_t *pszStringData; // rax
  CConnectedSearchShellService *v11; // rax
  wchar_t *v12; // rax
  IStream *v13; // rax
  CConnectedSearchShellService *v14; // rax

  pszStringData = <spszMoveableImpressionGUID>->_pszStringData;
  <spThis>->ptr_ = (CConnectedSearchShellService *)<spszMoveableImpressionGUID>->_pszStringData;
  if ( pszStringData )
    _InterlockedIncrement((volatile signed __int32 *)pszStringData + 61);
  <spThis>[2].ptr_ = <ullTimestamp>[1];
  <spThis>[3].ptr_ = <ullTimestamp>[2];
  v11 = *<ullTimestamp>;
  *<ullTimestamp> = 0LL;
  <ullTimestamp>[2] = 0LL;
  <ullTimestamp>[1] = 0LL;
  <spThis>[1].ptr_ = v11;
  v12 = <spszMoveableUrl>->_pszStringData;
  LOBYTE(<spThis>[4].ptr_) = 0;
  *((_BYTE *)<ullTimestamp> + 24) = 1;
  <spThis>[5].ptr_ = (CConnectedSearchShellService *)v12;
  <spThis>[7].ptr_ = (CConnectedSearchShellService *)<spstmHttpResponse>->_cchStringData;
  <spThis>[8].ptr_ = (CConnectedSearchShellService *)<spstmHttpResponse>->_cchStringDataCapacity;
  v13 = (IStream *)<spstmHttpResponse>->_pszStringData;
  <spstmHttpResponse>->_pszStringData = 0LL;
  <spstmHttpResponse>->_cchStringDataCapacity = 0LL;
  <spstmHttpResponse>->_cchStringData = 0LL;
  <spThis>[6].ptr_ = (CConnectedSearchShellService *)v13;
  LOBYTE(<spThis>[9].ptr_) = 0;
  <spstmHttpResponse>->_fCopied = 1;
  <spThis>[10].ptr_ = (CConnectedSearchShellService *)<spszMoveableTracingData>->ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&<spThis>[10]);
  <spThis>[12].ptr_ = (CConnectedSearchShellService *)<hrError>->_cchStringData;
  <spThis>[13].ptr_ = (CConnectedSearchShellService *)<hrError>->_cchStringDataCapacity;
  v14 = (CConnectedSearchShellService *)<hrError>->_pszStringData;
  <hrError>->_pszStringData = 0LL;
  <hrError>->_cchStringDataCapacity = 0LL;
  <hrError>->_cchStringData = 0LL;
  <spThis>[11].ptr_ = v14;
  LOBYTE(<spThis>[14].ptr_) = 0;
  <hrError>->_fCopied = 1;
  LODWORD(<spThis>[15].ptr_) = <spParsingErrors>->ptr_;
  <spThis>[16].ptr_ = *a9;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&<spThis>[16]);
}
