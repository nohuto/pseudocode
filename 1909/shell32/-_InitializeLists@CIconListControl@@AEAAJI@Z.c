/*
 * XREFs of ?_InitializeLists@CIconListControl@@AEAAJI@Z @ 0x1800230F0
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x180024DE0 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_IMAGELIST@@@Z @ 0x180023088 (-reset@-$unique_storage@U-$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1-ImageList_Destroy@@YAH.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180040C10 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ImageList_Create @ 0x1800BFF78 (ImageList_Create.c)
 */

__int64 __fastcall CIconListControl::_InitializeLists(CIconListControl *this, unsigned int a2)
{
  int v2; // eax
  unsigned __int8 v4; // cl
  char v6; // al
  char v7; // r8
  int v8; // edx
  struct _IMAGELIST *v9; // rax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  int cGrow; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *((_DWORD *)this + 98);
  v4 = 1;
  v6 = v2 & 1;
  v7 = *((_BYTE *)this + 378);
  *((_BYTE *)this + 376) = v6;
  if ( (!v7 || !v6) && ((*((_DWORD *)this + 36) & 0x200) == 0 || v7 || v6) )
    v4 = 0;
  v8 = *((_DWORD *)this + 96);
  *((_BYTE *)this + 377) = v4;
  v9 = ImageList_Create(*((_DWORD *)this + 95), v8, (v4 << 13) + 32, 0, a2);
  wil::details::unique_storage<wil::details::resource_policy<_IMAGELIST *,int (*)(_IMAGELIST *),&int ImageList_Destroy(_IMAGELIST *),wistd::integral_constant<unsigned __int64,0>,_IMAGELIST *,_IMAGELIST *,0,std::nullptr_t>>::reset(
    (struct _IMAGELIST **)this + 43,
    v9);
  if ( *((_QWORD *)this + 43) )
  {
    if ( (unsigned int)CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(
                         (char *)this + 352,
                         a2) )
      return 0LL;
    v11 = -2147024882;
    v12 = 3436LL;
  }
  else
  {
    v11 = -2147467259;
    v12 = 3435LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
    (const char *)v11,
    cGrow);
  return v11;
}
