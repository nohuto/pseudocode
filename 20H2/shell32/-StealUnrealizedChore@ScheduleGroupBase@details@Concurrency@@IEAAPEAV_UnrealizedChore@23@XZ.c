/*
 * XREFs of ?StealUnrealizedChore@ScheduleGroupBase@details@Concurrency@@IEAAPEAV_UnrealizedChore@23@XZ @ 0x180078B3C
 * Callers:
 *     sub_180078AD4 @ 0x180078AD4 (sub_180078AD4.c)
 * Callees:
 *     sub_180078CB8 @ 0x180078CB8 (sub_180078CB8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

struct Concurrency::details::_UnrealizedChore *__fastcall Concurrency::details::ScheduleGroupBase::StealUnrealizedChore(
        HMENU hmenu,
        int a2)
{
  int v3; // r14d
  int v4; // r15d
  signed int v6; // ebx
  UINT v7; // ebp
  struct Concurrency::details::_UnrealizedChore *result; // rax
  BOOL v9; // esi
  HMENU v10; // rcx
  UINT v11; // edx
  UINT MenuItemID; // eax
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-88h] BYREF

  v3 = 1;
  v4 = 1;
  v6 = GetMenuItemCount(hmenu) - 1;
  if ( v6 > 0 )
  {
    v7 = v6 + 1;
    do
    {
      mii.cbSize = 80;
      memset(&mii.fMask, 0, 0x4CuLL);
      mii.fMask = 18;
      if ( GetMenuItemInfoW(hmenu, v6, 1, &mii) && (mii.fType & 0x800) != 0 )
      {
        v9 = LOWORD(mii.wID) != 0xFFFF && mii.wID;
        if ( v3 )
        {
          v10 = hmenu;
          if ( !v9 )
            goto LABEL_16;
          if ( v4 )
          {
            MenuItemID = GetMenuItemID(hmenu, v7);
            v11 = v7;
            v10 = hmenu;
            if ( MenuItemID != a2 - 3 )
LABEL_16:
              v11 = v6;
            DeleteMenu(v10, v11, 0x400u);
            goto LABEL_6;
          }
          DeleteMenu(hmenu, v7, 0x400u);
        }
        else
        {
          v3 = 1;
        }
        v4 = v9;
      }
      else
      {
        v3 = 0;
      }
LABEL_6:
      --v6;
      --v7;
    }
    while ( v6 > 0 );
  }
  while ( 1 )
  {
    result = (struct Concurrency::details::_UnrealizedChore *)sub_180078CB8(hmenu, 0);
    if ( !(_DWORD)result )
      break;
    DeleteMenu(hmenu, 0, 0x400u);
  }
  return result;
}
