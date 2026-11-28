/*
 * XREFs of ?_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE@@2AEBU_GUID@@PEAPEAX@Z @ 0x180321858
 * Callers:
 *     ?BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18031EB70 (-BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180027848 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     BindCtx_RegisterObjectParam_6 @ 0x18031EB0C (BindCtx_RegisterObjectParam_6.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x1803217AC (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x18032263C (-_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180322960 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?s_CreateAndInit@CNetFolder@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@0HIPEBG1AEBU_GUID@@PEAPEAX@Z @ 0x180324DFC (-s_CreateAndInit@CNetFolder@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@0HIPEBG1AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CNetFolder::_CreateFolderForItem(
        CNetFolder *this,
        struct IBindCtx *a2,
        const struct IDNETRESOURCE *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const struct _ITEMIDLIST_ABSOLUTE *a5,
        const struct _GUID *a6,
        void **a7)
{
  char v7; // al
  unsigned int v12; // r9d
  const struct _ITEMIDLIST_ABSOLUTE *v13; // rax
  unsigned int v14; // r9d
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned int v17; // ebx
  int v18; // edi
  const unsigned __int16 *Provider; // rbx
  unsigned __int16 *v20; // rax
  char v22; // [rsp+40h] [rbp-C0h]
  void **v23; // [rsp+48h] [rbp-B8h] BYREF
  const struct _ITEMIDLIST_ABSOLUTE *v24; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v25[260]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v26[260]; // [rsp+260h] [rbp+160h] BYREF
  int v27; // [rsp+468h] [rbp+368h]
  int v28; // [rsp+46Ch] [rbp+36Ch]
  unsigned __int16 v29[264]; // [rsp+470h] [rbp+370h] BYREF
  unsigned __int16 v30[264]; // [rsp+680h] [rbp+580h] BYREF

  v7 = *((_BYTE *)a3 + 2);
  v23 = a7;
  v22 = v7;
  if ( v7 >= 0 )
  {
    v18 = *((_BYTE *)a3 + 4) & 0x20;
    Provider = CNetFolder::_GetProvider(this, a3, v29, (unsigned int)a4);
    v20 = CNetFolder::_CopyResName(a3, v30);
    return (unsigned int)CNetFolder::s_CreateAndInit(a4, a5, v18, v22 & 0xF, v20, Provider, a6, v23);
  }
  else
  {
    memset_0(&v24, 0, 0x420uLL);
    v27 = 16;
    v13 = a4;
    if ( a5 )
      v13 = a5;
    v28 = -1;
    v24 = v13;
    CNetFolder::_GetPathForItem(this, a3, v25, v12);
    CNetFolder::_GetProvider(this, a3, v26, v14);
    v23 = 0LL;
    if ( (*((_BYTE *)a3 + 4) & 0x20) != 0 && (int)BindCtx_RegisterObjectParam_6(a2, v15, v16, (LPBC *)&v23) >= 0 )
      a2 = (struct IBindCtx *)v23;
    v17 = CFSFolder_CreateFolder(0LL, a2, a4, &v24, a6, a7);
    SafeRelease<IBindCtx>((CThreadBindCtx **)&v23);
  }
  return v17;
}
