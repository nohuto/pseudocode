/*
 * XREFs of ?DoPreview@CPreviewHost@@UEAAJXZ @ 0x1804780F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x180484C04 (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 */

__int64 __fastcall CPreviewHost::DoPreview(CPreviewHost *this)
{
  CRichPreviewThreadData *v1; // rcx
  __int64 result; // rax

  v1 = (CRichPreviewThreadData *)*((_QWORD *)this + 5);
  result = 2147549183LL;
  if ( v1 )
    return CRichPreviewThreadData::_PostMessageToBGThread(v1, 0x403u, 0LL, 0LL);
  return result;
}
