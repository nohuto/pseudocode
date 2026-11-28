/*
 * XREFs of ?SetMatrixData@CStackComposer@@UEAAJKPEBUMATRIXDATA@@H@Z @ 0x1804E4AC0
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x180118F8F (memcpy_0.c)
 */

__int64 __fastcall CStackComposer::SetMatrixData(
        CStackComposer *this,
        unsigned int a2,
        const struct MATRIXDATA *a3,
        int a4)
{
  __int64 result; // rax
  size_t v6; // r8

  result = 2147942487LL;
  if ( a4 < 12 )
  {
    v6 = 8LL * a4;
    if ( v6 <= 0xD8 )
    {
      memcpy_0((char *)this + 72 * a2 + 124, a3, v6);
      return 0LL;
    }
  }
  return result;
}
