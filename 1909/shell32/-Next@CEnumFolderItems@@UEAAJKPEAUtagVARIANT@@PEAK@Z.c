/*
 * XREFs of ?Next@CEnumFolderItems@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x180505110
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x1804FEDEC (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180505340 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CEnumFolderItems::Next(CFolderItems **this, int a2, struct tagVARIANT *a3, unsigned int *a4)
{
  unsigned int v4; // esi
  int v5; // ebx
  int v8; // edi
  struct CFolder *v11; // rcx
  int v12; // eax
  struct FolderItem *v13; // [rsp+20h] [rbp-58h] BYREF
  struct _ITEMID_CHILD *v14; // [rsp+28h] [rbp-50h] BYREF

  v4 = 0;
  v5 = 0;
  v8 = a2;
  if ( !a4 && a2 != 1 )
    return 2147500035LL;
  if ( !a2 )
    goto LABEL_10;
  do
  {
    if ( (unsigned int)CFolderItems::_EnsureItem(this[2], v8 + *((_DWORD *)this + 6) - 1, &v14) )
      break;
    v11 = (struct CFolder *)*((_QWORD *)this[2] + 10);
    if ( !v11 )
      break;
    v13 = 0LL;
    v12 = CFolderItem_Create(v11, v14, &v13);
    ++*((_DWORD *)this + 6);
    v5 = v12;
    if ( v12 < 0 )
      return (unsigned int)v5;
    a3->llVal = (LONGLONG)v13;
    ++v4;
    a3->vt = 9;
    ++a3;
    --v8;
  }
  while ( v8 );
  if ( v5 >= 0 )
  {
LABEL_10:
    if ( a4 )
      *a4 = v4;
    return v4 == 0;
  }
  return (unsigned int)v5;
}
