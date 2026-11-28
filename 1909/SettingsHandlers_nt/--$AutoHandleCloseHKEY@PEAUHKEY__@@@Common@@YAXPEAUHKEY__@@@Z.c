/*
 * XREFs of ??$AutoHandleCloseHKEY@PEAUHKEY__@@@Common@@YAXPEAUHKEY__@@@Z @ 0x1801255A0
 * Callers:
 *     ?UnRegisterForNotifications@KeyboardStickerWrapper@DataModel@SystemSettings@@AEAAJXZ @ 0x180055014 (-UnRegisterForNotifications@KeyboardStickerWrapper@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall Common::AutoHandleCloseHKEY<HKEY__ *>(HKEY a1)
{
  LSTATUS result; // eax

  result = (_DWORD)a1 - 1;
  if ( (unsigned __int64)a1 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    return RegCloseKey(a1);
  return result;
}
