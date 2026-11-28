/*
 * XREFs of ??$MakeAndInitialize@VFileSystemBindData@wil@@UIFileSystemBindData2@@AEBU_WIN32_FIND_DATAW@@@Details@WRL@Microsoft@@YAJPEAPEAUIFileSystemBindData2@@AEBU_WIN32_FIND_DATAW@@@Z @ 0x1804BE300
 * Callers:
 *     ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z @ 0x1804BF65C (-SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002BE40 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtractImage@@UIExtractIconW@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180411900 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEx_ea_180411900.c)
 *     ??0FileSystemBindData@wil@@QEAA@XZ @ 0x1804BE53C (--0FileSystemBindData@wil@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<wil::FileSystemBindData,IFileSystemBindData2,_WIN32_FIND_DATAW const &>(
        _QWORD *a1,
        _OWORD *a2)
{
  wil::FileSystemBindData *v4; // rax
  int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rbx
  _OWORD *v9; // rax
  __int128 v10; // xmm1
  const GUID *v11; // rcx
  const GUID *v12; // rcx
  _QWORD *v13; // rcx
  volatile int *v14; // rdx

  *a1 = 0LL;
  v4 = (wil::FileSystemBindData *)operator new((DirectUI *)0x280, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = wil::FileSystemBindData::FileSystemBindData(v4);
    v7 = 4LL;
    v8 = (_QWORD *)v6;
    v9 = (_OWORD *)(v6 + 24);
    do
    {
      *v9 = *a2;
      v9[1] = a2[1];
      v9[2] = a2[2];
      v9[3] = a2[3];
      v9[4] = a2[4];
      v9[5] = a2[5];
      v9[6] = a2[6];
      v9 += 8;
      v10 = a2[7];
      a2 += 8;
      *(v9 - 1) = v10;
      --v7;
    }
    while ( v7 );
    *v9 = *a2;
    v9[1] = a2[1];
    v9[2] = a2[2];
    v9[3] = a2[3];
    v9[4] = a2[4];
    v8[77] = 0LL;
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_3acf075f_71db_4afa_81f0_3fc4fdf2a5b8, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v8;
      (*(void (__fastcall **)(_QWORD *))(*v8 + 8LL))(v8);
      v5 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v11, &GUID_01e18d10_4d8b_11d2_855d_006008059367) )
      {
        *a1 = v8;
        v5 = 0;
        v13 = v8;
      }
      else
      {
        if ( InlineIsEqualGUID(v12, v12) )
        {
          v13 = v8 + 1;
          v5 = 0;
          *a1 = v8 + 1;
        }
        else
        {
          v5 = -2147467262;
          v13 = 0LL;
        }
        if ( v5 < 0 )
          goto LABEL_14;
      }
      (*(void (__fastcall **)(_QWORD *))(*v13 + 8LL))(v13);
    }
LABEL_14:
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtractImage,IExtractIconW>::Release(
      (__int64)v8,
      v14);
    return (unsigned int)v5;
  }
  return (unsigned int)-2147024882;
}
