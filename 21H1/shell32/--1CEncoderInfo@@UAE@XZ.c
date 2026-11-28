/*
 * XREFs of ??1CEncoderInfo@@UAE@XZ @ 0x699715C8
 * Callers:
 *     ??0CImageData@@QAE@XZ @ 0x698A61AF (--0CImageData@@QAE@XZ.c)
 *     ??0CImageFactory@@QAE@XZ @ 0x698A62EC (--0CImageFactory@@QAE@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CEncoderInfo::~CEncoderInfo(CEncoderInfo *this)
{
  void *v1; // [esp-4h] [ebp-14h]

  v1 = (void *)*((_DWORD *)this + 2);
  *(_DWORD *)this = &CEncoderInfo::`vftable';
  LocalFree(v1);
}
