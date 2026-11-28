/*
 * XREFs of ?_SetupFileExtensions@CBackgroundPicker@DataModel@SystemSettings@@EEAAXPEAUIFileOpenPicker@Pickers@Storage@Windows@@@Z @ 0x180178DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180062900 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CBackgroundPicker::_SetupFileExtensions(
        SystemSettings::DataModel::CBackgroundPicker *this,
        struct Windows::Storage::Pickers::IFileOpenPicker *a2)
{
  int v2; // eax
  __int64 i; // rdi
  __int64 v4; // rbx
  __int64 v5; // rcx
  _QWORD v6[2]; // [rsp+28h] [rbp-89h] BYREF
  _QWORD v7[4]; // [rsp+38h] [rbp-79h] BYREF
  unsigned __int16 *v8[20]; // [rsp+58h] [rbp-59h]

  v6[1] = -2LL;
  v8[0] = L".jpg";
  v8[1] = L".jpeg";
  v8[2] = L".bmp";
  v8[3] = L".dib";
  v8[4] = L".png";
  v8[5] = L".jfif";
  v8[6] = L".jpe";
  v8[7] = L".gif";
  v8[8] = L".tif";
  v8[9] = L".tiff";
  v8[10] = L".wdp";
  v8[11] = L".heic";
  v8[12] = L".heif";
  v8[13] = L".heics";
  v8[14] = L".heifs";
  v8[15] = L".avci";
  v8[16] = L".avcs";
  v8[17] = L".avif";
  v8[18] = L".avifs";
  v6[0] = 0LL;
  v2 = (*(__int64 (__fastcall **)(struct Windows::Storage::Pickers::IFileOpenPicker *, _QWORD *))(*(_QWORD *)a2 + 112LL))(
         a2,
         v6);
  for ( i = 0LL; v2 >= 0 && (unsigned int)i < 0x13; i = (unsigned int)(i + 1) )
  {
    v4 = v6[0];
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v7,
      (const WCHAR *)v8[i]);
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 104LL))(v4, v7[0]);
  }
  v5 = v6[0];
  if ( v6[0] )
  {
    v6[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
}
