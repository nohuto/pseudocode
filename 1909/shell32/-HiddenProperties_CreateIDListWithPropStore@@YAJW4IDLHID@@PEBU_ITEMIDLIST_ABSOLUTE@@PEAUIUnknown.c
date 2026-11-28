/*
 * XREFs of ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1801BCDB0
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18008DB00 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030DE4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18006ED14 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800A1FA8 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     memcpy_s @ 0x1800A270C (memcpy_s.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z @ 0x1801BD050 (-ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z.c)
 *     ?UShortAdd@@YAJGGPEAG@Z @ 0x1801BE9F0 (-UShortAdd@@YAJGGPEAG@Z.c)
 */

__int64 __fastcall HiddenProperties_CreateIDListWithPropStore(
        __int64 a1,
        const struct _ITEMIDLIST_RELATIVE *a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        struct _ITEMIDLIST_RELATIVE **a4)
{
  int v7; // esi
  int v8; // eax
  struct _ITEMIDLIST_RELATIVE *v9; // rbx
  const struct _HIDDENITEMID *v10; // rax
  unsigned __int16 v11; // r15
  rsize_t v12; // r14
  char *v13; // rdi
  int v14; // eax
  struct _ITEMIDLIST_RELATIVE *v15; // r14
  void *v16; // rcx
  unsigned __int16 v18; // [rsp+20h] [rbp-40h] BYREF
  _WORD Source[2]; // [rsp+28h] [rbp-38h] BYREF
  int v20; // [rsp+2Ch] [rbp-34h]
  rsize_t SourceSize; // [rsp+30h] [rbp-30h] BYREF
  void *Destination; // [rsp+38h] [rbp-28h] BYREF
  void *pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
  v7 = (**a3)(a3, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v24);
  if ( v7 >= 0 )
  {
    pv = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, void **, rsize_t *))(*(_QWORD *)v24 + 40LL))(v24, &pv, &SourceSize);
    if ( v7 >= 0 )
    {
      Destination = 0LL;
      v8 = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)&Destination);
      v9 = (struct _ITEMIDLIST_RELATIVE *)Destination;
      v7 = v8;
      if ( v8 >= 0 )
      {
        v10 = ILFindHiddenIDOn((const ITEMIDLIST *)Destination, -1091633118);
        if ( v10 )
          *((_DWORD *)v10 + 1) = -1091633152;
        if ( (unsigned int)SourceSize <= 0xFFFF )
        {
          v7 = UShortAdd(8u, SourceSize, &v18);
          if ( v7 >= 0 )
          {
            v11 = v18;
            Destination = 0LL;
            v12 = v18;
            v13 = 0LL;
            if ( is_mul_ok(v18, 1uLL) )
            {
              v14 = CTCoAllocPolicy::Alloc((void *)1, 1, v18, &Destination);
              v13 = (char *)Destination;
              v7 = v14;
              if ( v14 >= 0 )
              {
                Source[0] = v11;
                Source[1] = 0;
                v20 = -1091633118;
                memcpy_s(Destination, v12, Source, 8uLL);
                memcpy_s(v13 + 8, v12 - 8, pv, (unsigned int)SourceSize);
                v15 = ILAppendHiddenID(v9, (const struct _HIDDENITEMID *)v13);
                CoTaskMemFree(0LL);
                v9 = v15;
                if ( v15 )
                {
                  v7 = 0;
                  *a4 = v15;
                  v9 = 0LL;
                }
                else
                {
                  v7 = -2147024882;
                }
              }
            }
            else
            {
              v7 = -2147024362;
            }
            CoTaskMemFree(v13);
          }
        }
        else
        {
          v7 = -2147024362;
        }
      }
      CoTaskMemFree(v9);
    }
    v16 = pv;
    pv = 0LL;
    CoTaskMemFree(v16);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
  return (unsigned int)v7;
}
