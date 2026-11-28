/*
 * XREFs of ??0FileSystemBindData@wil@@QAE@XZ @ 0x699144AC
 * Callers:
 *     ??$MakeAndInitialize@VFileSystemBindData@wil@@UIFileSystemBindData2@@ABU_WIN32_FIND_DATAW@@@Details@WRL@Microsoft@@YGJPAPAUIFileSystemBindData2@@ABU_WIN32_FIND_DATAW@@@Z @ 0x69914377 (--$MakeAndInitialize@VFileSystemBindData@wil@@UIFileSystemBindData2@@ABU_WIN32_FIND_DATAW@@@Deta.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIFileSystemBindData@@UIFileSystemBindData2@@@WRL@Microsoft@@QAE@XZ @ 0x6991451B (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIFileSystemBindData@@UIFileSystemBind.c)
 */

wil::FileSystemBindData *__thiscall wil::FileSystemBindData::FileSystemBindData(wil::FileSystemBindData *this)
{
  wil::FileSystemBindData *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileSystemBindData,IFileSystemBindData2>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileSystemBindData,IFileSystemBindData2>();
  *(_DWORD *)this = &wil::FileSystemBindData::`vftable'{for `IFileSystemBindData'};
  *((_DWORD *)this + 1) = &wil::FileSystemBindData::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFileSystemBindData2>'};
  result = this;
  *((_DWORD *)this + 154) = -66422810;
  *((_DWORD *)this + 155) = dword_698410B0[1];
  *((_DWORD *)this + 156) = dword_698410B0[2];
  *((_DWORD *)this + 157) = dword_698410B0[3];
  return result;
}
