/*
 * XREFs of ?_LoadIcon@CControlPanelIconWorkItem@@AEAAJXZ @ 0x180384874
 * Callers:
 *     ?DoWork@CControlPanelIconWorkItem@@UEAAJXZ @ 0x180383B60 (-DoWork@CControlPanelIconWorkItem@@UEAAJXZ.c)
 * Callees:
 *     SHGetFileInfoW @ 0x1800A7578 (SHGetFileInfoW.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

__int64 __fastcall CControlPanelIconWorkItem::_LoadIcon(CControlPanelIconWorkItem *this)
{
  unsigned int v2; // ebx
  UINT v3; // r9d
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2D8h] BYREF

  v2 = -2147467259;
  memset_0(&psfi, 0, sizeof(psfi));
  if ( SHGetFileInfoW(
         *(LPCWSTR *)(*((_QWORD *)this + 10) + 2080LL),
         0,
         &psfi,
         v3,
         265 - (unsigned int)(*((_BYTE *)this + 96) != 0)) )
  {
    v2 = 0;
    *((_QWORD *)this + 11) = psfi.hIcon;
  }
  return v2;
}
