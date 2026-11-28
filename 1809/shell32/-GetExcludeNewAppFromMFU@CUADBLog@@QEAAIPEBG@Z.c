/*
 * XREFs of ?GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z @ 0x1804C46BC
 * Callers:
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180013C90 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180013ECC (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall CUADBLog::GetExcludeNewAppFromMFU(CUADBLog *this, const unsigned __int16 *a2)
{
  char *v4; // rdi
  __int64 i; // rcx
  _BYTE v7[16]; // [rsp+20h] [rbp-78h] BYREF
  char v8; // [rsp+30h] [rbp-68h] BYREF
  int v9; // [rsp+58h] [rbp-40h]
  unsigned int v10; // [rsp+64h] [rbp-34h]
  int v11; // [rsp+70h] [rbp-28h]

  memset_0(v7, 0, 0x48uLL);
  v9 = -1;
  v4 = &v8;
  for ( i = 10LL; i; --i )
  {
    *(_DWORD *)v4 = -1082130432;
    v4 += 4;
  }
  v11 &= 0xFFFFFFF8;
  CUADBLog::_LockedGetCountWithDefault(this, a2, 1, (struct CUACount *)v7);
  return v10;
}
