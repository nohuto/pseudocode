/*
 * XREFs of ??$MakeAndInitialize@VFileSystemBindData@wil@@UIFileSystemBindData2@@ABU_WIN32_FIND_DATAW@@@Details@WRL@Microsoft@@YGJPAPAUIFileSystemBindData2@@ABU_WIN32_FIND_DATAW@@@Z @ 0x69914377
 * Callers:
 *     ?SetFindData@ShellBindContextHelper@wil@@QAEJABU_WIN32_FIND_DATAW@@@Z @ 0x699131E3 (-SetFindData@ShellBindContextHelper@wil@@QAEJABU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindData@@UIFileSystemBindData2@@@Details@WRL@Microsoft@@UAGKXZ @ 0x699143F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindD.c)
 *     ??0FileSystemBindData@wil@@QAE@XZ @ 0x699144AC (--0FileSystemBindData@wil@@QAE@XZ.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindData@@UIFileSystemBindData2@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindData@@UIFileSystemBindData2@@@123@ABU_GUID@@PAPAX@Z @ 0x69961077 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBind.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<wil::FileSystemBindData,IFileSystemBindData2,_WIN32_FIND_DATAW const &>(
        _DWORD *a1,
        const void *a2)
{
  wil::FileSystemBindData *v3; // eax
  int v4; // esi
  _DWORD *v5; // ebx

  *a1 = 0;
  v3 = (wil::FileSystemBindData *)operator new(0x278u, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v3 )
    return -2147024882;
  v5 = (_DWORD *)wil::FileSystemBindData::FileSystemBindData(v3);
  qmemcpy(v5 + 4, a2, 0x250u);
  v5[152] = 0;
  v5[153] = 0;
  v4 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileSystemBindData,IFileSystemBindData2>>(
         v5,
         (int)a1);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileSystemBindData,IFileSystemBindData2>::Release(v5);
  return v4;
}
