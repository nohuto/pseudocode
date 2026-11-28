/*
 * XREFs of ?DeleteNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEAUSOFTLANDING_NOTIFICATION@2345@@Z @ 0x1803A5884
 * Callers:
 *     ??1CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@QEAA@XZ @ 0x1803A435C (--1CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@QEAA@XZ.c)
 *     _lambda_15ae0660db540862c27b6e4c7fa35e7f_::operator() @ 0x1803A461C (_lambda_15ae0660db540862c27b6e4c7fa35e7f_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingNotification::DeleteNotification(HSTRING *a1)
{
  HSTRING v2; // rcx
  HRESULT v3; // edi
  __int64 v4; // rdx
  HSTRING v6; // rcx
  HSTRING v7; // rcx
  HSTRING v8; // rcx
  HSTRING v9; // rcx
  HSTRING v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *a1;
  if ( v2 )
  {
    v3 = WindowsDeleteString(v2);
    if ( v3 < 0 )
    {
      v4 = 70LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (__int64)"shell\\twinui\\softlanding\\lib\\SoftLandingPresenter.h",
        (const char *)(unsigned int)v3);
      return (unsigned int)v3;
    }
    *a1 = 0LL;
  }
  v6 = a1[1];
  if ( v6 )
  {
    v3 = WindowsDeleteString(v6);
    if ( v3 < 0 )
    {
      v4 = 75LL;
      goto LABEL_4;
    }
    a1[1] = 0LL;
  }
  v7 = a1[2];
  if ( v7 )
  {
    v3 = WindowsDeleteString(v7);
    if ( v3 < 0 )
    {
      v4 = 80LL;
      goto LABEL_4;
    }
    a1[2] = 0LL;
  }
  v8 = a1[3];
  if ( v8 )
  {
    v3 = WindowsDeleteString(v8);
    if ( v3 < 0 )
    {
      v4 = 85LL;
      goto LABEL_4;
    }
    a1[3] = 0LL;
  }
  v9 = a1[4];
  if ( v9 )
  {
    v3 = WindowsDeleteString(v9);
    if ( v3 < 0 )
    {
      v4 = 90LL;
      goto LABEL_4;
    }
    a1[4] = 0LL;
  }
  v10 = a1[6];
  if ( v10 )
  {
    v3 = WindowsDeleteString(v10);
    if ( v3 < 0 )
    {
      v4 = 95LL;
      goto LABEL_4;
    }
    a1[6] = 0LL;
  }
  return 0LL;
}
