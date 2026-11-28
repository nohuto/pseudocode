/*
 * XREFs of ?SetIconInfo@CUserNotification@@UEAAJPEAUHICON__@@PEBG@Z @ 0x180362540
 * Callers:
 *     ?SetIconInfo@CUserNotification@@W7EAAJPEAUHICON__@@PEBG@Z @ 0x180128EB0 (-SetIconInfo@CUserNotification@@W7EAAJPEAUHICON__@@PEBG@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800AF980 (Str_SetPtrW.c)
 *     ?_SyncIcon@CUserNotification@@AEAAHXZ @ 0x18036288C (-_SyncIcon@CUserNotification@@AEAAHXZ.c)
 */

__int64 __fastcall CUserNotification::SetIconInfo(CUserNotification *this, HICON hIcon, LPCWSTR psz)
{
  HICON v5; // rcx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdx
  HICON IconW; // rax

  v5 = (HICON)*((_QWORD *)this + 4);
  if ( v5 )
    DestroyIcon(v5);
  if ( hIcon )
  {
    IconW = CopyIcon(hIcon);
    goto LABEL_12;
  }
  v7 = *((_DWORD *)this + 22);
  *((_QWORD *)this + 4) = 0LL;
  v8 = (v7 & 0xF) - 1;
  if ( !v8 )
  {
    v10 = 32516LL;
    goto LABEL_8;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v10 = 32515LL;
    goto LABEL_8;
  }
  if ( v9 == 1 )
  {
    v10 = 32513LL;
LABEL_8:
    IconW = LoadIconW(0LL, (LPCWSTR)v10);
LABEL_12:
    *((_QWORD *)this + 4) = IconW;
  }
  g_pfn_Str_SetPtrW((LPWSTR *)this + 14, psz);
  CUserNotification::_SyncIcon(this);
  return 0LL;
}
