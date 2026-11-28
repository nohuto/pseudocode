/*
 * XREFs of ?SetFocus@CPreviewHost@@UEAAJXZ @ 0x180478420
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x180484C04 (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 */

__int64 __fastcall CPreviewHost::SetFocus(CPreviewHost *this)
{
  CRichPreviewThreadData *v1; // rcx
  __int64 result; // rax

  v1 = (CRichPreviewThreadData *)*((_QWORD *)this + 5);
  result = 2147549183LL;
  if ( v1 )
    return CRichPreviewThreadData::_PostMessageToBGThread(v1, 0x406u, 0LL, 0LL);
  return result;
}
