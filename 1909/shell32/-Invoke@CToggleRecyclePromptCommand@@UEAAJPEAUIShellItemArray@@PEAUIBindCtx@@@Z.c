/*
 * XREFs of ?Invoke@CToggleRecyclePromptCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180237AA0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetSetSettings @ 0x1800B68E0 (SHGetSetSettings.c)
 */

__int64 __fastcall CToggleRecyclePromptCommand::Invoke(
        CToggleRecyclePromptCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  char v3; // dl
  struct $D321FDA48A4D82B6F6ABB6499405B63E v5; // [rsp+20h] [rbp-28h] BYREF

  v3 = *((_BYTE *)this + 12);
  *((_BYTE *)this + 12) = v3 == 0;
  *(_DWORD *)&v5 = *(_DWORD *)&v5 & 0xFFFFFFFB | (v3 != 0 ? 4 : 0);
  SHGetSetSettings(&v5, 0x8000u, 1);
  return 0LL;
}
