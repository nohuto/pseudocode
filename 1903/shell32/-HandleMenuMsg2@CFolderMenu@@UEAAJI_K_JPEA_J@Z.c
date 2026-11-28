/*
 * XREFs of ?HandleMenuMsg2@CFolderMenu@@UEAAJI_K_JPEA_J@Z @ 0x180391D80
 * Callers:
 *     ?HandleMenuMsg@CFolderMenu@@UEAAJI_K_J@Z @ 0x180391DD0 (-HandleMenuMsg@CFolderMenu@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_MatchMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@GPEA_J@Z @ 0x180393710 (-_MatchMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@GPEA_J@Z.c)
 */

int __fastcall CFolderMenu::HandleMenuMsg2(CFolderMenu *this, int a2, unsigned __int16 a3, HMENU a4, __int64 *a5)
{
  __int64 v5; // r10
  int result; // eax
  int v7; // edx
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  result = 0;
  v8[0] = 0LL;
  v7 = a2 - 279;
  if ( v7 )
  {
    if ( v7 == 9 )
    {
      result = CFolderMenu::_MatchMenuItem(this, a4, a3, v8);
      v5 = v8[0];
    }
    else
    {
      result = -2147467263;
    }
  }
  if ( a5 )
    *a5 = v5;
  return result;
}
