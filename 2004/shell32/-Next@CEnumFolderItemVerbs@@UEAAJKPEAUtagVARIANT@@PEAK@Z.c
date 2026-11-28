/*
 * XREFs of ?Next@CEnumFolderItemVerbs@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x180529790
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?CFolderItemVerb_Create@@YAJPEAVCFolderItemVerbs@@IPEAPEAUFolderItemVerb@@@Z @ 0x180528A80 (-CFolderItemVerb_Create@@YAJPEAVCFolderItemVerbs@@IPEAPEAUFolderItemVerb@@@Z.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x18052E8CC (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CEnumFolderItemVerbs::Next(
        CEnumFolderItemVerbs *this,
        int a2,
        struct tagVARIANT *a3,
        unsigned int *a4)
{
  unsigned int v4; // r14d
  struct tagVARIANT *v6; // rdi
  int v7; // ebp
  UINT MenuItemID; // eax
  int SafeForScripting; // eax
  unsigned int v12; // r15d
  struct IUnknown *v13; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  v6 = a3;
  v7 = a2;
  if ( a4 )
  {
    *a4 = 0;
  }
  else if ( a2 != 1 )
  {
    return 2147500035LL;
  }
  if ( !a3 || *((_DWORD *)this + 7) >= (unsigned int)GetMenuItemCount(*(HMENU *)(*((_QWORD *)this + 4) + 88LL)) )
    return 1LL;
  while ( 1 )
  {
    v12 = *((_DWORD *)this + 7);
    if ( v12 >= GetMenuItemCount(*(HMENU *)(*((_QWORD *)this + 4) + 88LL)) || !v7 )
      break;
    MenuItemID = GetMenuItemID(*(HMENU *)(*((_QWORD *)this + 4) + 88LL), v12);
    SafeForScripting = CFolderItemVerb_Create(
                         *((struct CFolderItemVerbs **)this + 4),
                         MenuItemID,
                         (struct FolderItemVerb **)&v13);
    if ( SafeForScripting >= 0 && *((_DWORD *)this + 4) )
      SafeForScripting = MakeSafeForScripting(&v13);
    ++*((_DWORD *)this + 7);
    if ( SafeForScripting >= 0 )
    {
      ++v4;
      v6->llVal = (LONGLONG)v13;
      v6->vt = 9;
      ++v6;
      --v7;
    }
  }
  if ( a4 )
    *a4 = v4;
  return 0LL;
}
