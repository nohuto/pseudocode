/*
 * XREFs of ??1?$CAutoHandle@PEAUHBITMAP__@@@@QEAA@XZ @ 0x180186A50
 * Callers:
 *     __lambda_39f21a691833c7decb250beae2b680cb_::operator()_::_1_::dtor$1 @ 0x18035F28A (__lambda_39f21a691833c7decb250beae2b680cb_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

int __fastcall CAutoHandle<HBITMAP__ *>::~CAutoHandle<HBITMAP__ *>(void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DeleteObject(v1);
  return (int)v1;
}
