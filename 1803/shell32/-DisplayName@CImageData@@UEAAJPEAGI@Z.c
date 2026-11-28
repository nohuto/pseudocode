/*
 * XREFs of ?DisplayName@CImageData@@UEAAJPEAGI@Z @ 0x1802435A0
 * Callers:
 *     <none>
 * Callees:
 *     ?DisplayName@CDecodeStream@@QEAAJPEAGI@Z @ 0x1802434D8 (-DisplayName@CDecodeStream@@QEAAJPEAGI@Z.c)
 */

__int64 __fastcall CImageData::DisplayName(CImageData *this, char *a2, unsigned int a3)
{
  __int64 result; // rax
  const WCHAR *v4; // rcx

  result = 2147500037LL;
  *(_WORD *)a2 = 0;
  v4 = (const WCHAR *)*((_QWORD *)this + 9);
  if ( v4 )
    return CDecodeStream::DisplayName(v4, a2, a3);
  return result;
}
