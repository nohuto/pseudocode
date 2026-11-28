/*
 * XREFs of _WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult____Windows::Foundation::IAsyncOperation_Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult______::_2_::FTMEventDelegate::_scalar_deleting_destructor_ @ 0x180048470
 * Callers:
 *     <none>
 * Callees:
 *     ??1FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1800AF3EC (--1FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 */

char *__fastcall WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult____Windows::Foundation::IAsyncOperation_Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult______::_2_::FTMEventDelegate::_scalar_deleting_destructor_(
        char *a1,
        char a2)
{
  *(_QWORD *)a1 = &off_18023A970;
  *((_QWORD *)a1 + 1) = off_18023A928;
  CloseHandle(*((HANDLE *)a1 + 7));
  *((_DWORD *)a1 + 11) = -1073741823;
  Microsoft::WRL::FtmBase::~FtmBase((Microsoft::WRL::FtmBase *)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
