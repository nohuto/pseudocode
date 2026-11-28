/*
 * XREFs of ??1?$CAutoHandle@PEAUHDC__@@@@QEAA@XZ @ 0x180186A70
 * Callers:
 *     _BadgeWindow::ComputeExpandedWindowSize_::_1_::dtor$1 @ 0x18018AC26 (_BadgeWindow--ComputeExpandedWindowSize_--_1_--dtor$1.c)
 *     __lambda_c95b2e5eab2cd436d4d0117f4debe67d_::operator()_::_1_::dtor$0 @ 0x18038E5D8 (__lambda_c95b2e5eab2cd436d4d0117f4debe67d_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

int __fastcall CAutoHandle<HDC__ *>::~CAutoHandle<HDC__ *>(HDC *a1)
{
  HDC v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DeleteDC(v1);
  return (int)v1;
}
