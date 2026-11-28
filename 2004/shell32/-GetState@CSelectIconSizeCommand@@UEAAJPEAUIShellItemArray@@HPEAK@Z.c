/*
 * XREFs of ?GetState@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802FE620
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetViewModeAndIconSizeFromSite@@YAJPEAUIUnknown@@PEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x1802FF5B0 (-_GetViewModeAndIconSizeFromSite@@YAJPEAUIUnknown@@PEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 */

__int64 __fastcall CSelectIconSizeCommand::GetState(
        CSelectIconSizeCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  __int64 v5; // rdx
  struct IUnknown *v7; // rcx
  enum FOLDERVIEWMODE v8; // eax
  int v9; // r8d
  int v10; // edx
  int ViewModeAndIconSizeFromSite; // eax
  int v12; // ecx
  int v14; // [rsp+30h] [rbp+8h] BYREF
  enum FOLDERVIEWMODE v15; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0;
  v5 = *((_QWORD *)this + 10);
  v7 = (struct IUnknown *)*((_QWORD *)this - 1);
  if ( v5 && *(_BYTE *)(v5 + 80) )
  {
    v8 = *(_DWORD *)(v5 + 84);
    v9 = *(_DWORD *)(v5 + 88);
    v10 = 0;
  }
  else
  {
    ViewModeAndIconSizeFromSite = _GetViewModeAndIconSizeFromSite(v7, &v15, &v14);
    v9 = v14;
    v10 = ViewModeAndIconSizeFromSite;
    v8 = v15;
  }
  if ( v10 >= 0 )
  {
    v12 = *((_DWORD *)this + 16);
    if ( v12 > 0 && (v12 <= 2 || v12 == 5 || v12 == 7) )
    {
      if ( v8 > 0
        && (v8 <= FVM_SMALLICON || v8 == FVM_THUMBNAIL || v8 == FVM_THUMBSTRIP)
        && v9 >= *((_DWORD *)this + 17)
        && v9 <= *((_DWORD *)this + 18) )
      {
        goto LABEL_18;
      }
    }
    else if ( v8 == v12 )
    {
LABEL_18:
      *a4 |= 8u;
    }
  }
  return (unsigned int)v10;
}
