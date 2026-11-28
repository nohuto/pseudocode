/*
 * XREFs of ??$MakeAndInitialize@VFileSystemBindData@wil@@UIFileSystemBindData2@@AEBU_WIN32_FIND_DATAW@@@Details@WRL@Microsoft@@YAJPEAPEAUIFileSystemBindData2@@AEBU_WIN32_FIND_DATAW@@@Z @ 0x1800B7230
 * Callers:
 *     ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z @ 0x1800B7110 (-SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180053AA0 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindData@@UIFileSystemBindData2@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A7990 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindD.c)
 *     ??0FileSystemBindData@wil@@QEAA@XZ @ 0x1800B7378 (--0FileSystemBindData@wil@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<wil::FileSystemBindData,IFileSystemBindData2,_WIN32_FIND_DATAW const &>(
        volatile signed __int32 **a1,
        _OWORD *a2)
{
  wil::FileSystemBindData *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  volatile signed __int32 *v7; // rbx
  _OWORD *v8; // rax
  __int128 v9; // xmm1
  const GUID *v10; // rcx
  const GUID *v11; // rcx
  volatile signed __int32 *v12; // rcx
  int v13; // edi

  *a1 = 0LL;
  v4 = (wil::FileSystemBindData *)operator new(0x280uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v4 )
    return (unsigned int)-2147024882;
  v5 = wil::FileSystemBindData::FileSystemBindData(v4);
  v6 = 4LL;
  v7 = (volatile signed __int32 *)v5;
  v8 = (_OWORD *)(v5 + 24);
  do
  {
    *v8 = *a2;
    v8[1] = a2[1];
    v8[2] = a2[2];
    v8[3] = a2[3];
    v8[4] = a2[4];
    v8[5] = a2[5];
    v8[6] = a2[6];
    v8 += 8;
    v9 = a2[7];
    a2 += 8;
    *(v8 - 1) = v9;
    --v6;
  }
  while ( v6 );
  *v8 = *a2;
  v8[1] = a2[1];
  v8[2] = a2[2];
  v8[3] = a2[3];
  v8[4] = a2[4];
  *((_QWORD *)v7 + 77) = 0LL;
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_3acf075f_71db_4afa_81f0_3fc4fdf2a5b8, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v7;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
    v13 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v10, &GUID_01e18d10_4d8b_11d2_855d_006008059367) )
    {
      *a1 = v7;
      v13 = 0;
      v12 = v7;
    }
    else
    {
      if ( InlineIsEqualGUID(v11, v11) )
      {
        v12 = v7 + 2;
        v13 = 0;
        *a1 = v7 + 2;
      }
      else
      {
        v13 = -2147467262;
        v12 = 0LL;
      }
      if ( v13 < 0 )
        goto LABEL_10;
    }
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
  }
LABEL_10:
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileSystemBindData,IFileSystemBindData2>::Release(v7);
  return (unsigned int)v13;
}
