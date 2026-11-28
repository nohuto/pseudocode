/*
 * XREFs of SHSetUserPicturePath @ 0x180279A80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?NetSetUserPicture@@YAJPEBG00@Z @ 0x180278C50 (-NetSetUserPicture@@YAJPEBG00@Z.c)
 *     ?_AccountName2PictureName@@YAJPEBGPEAGK@Z @ 0x180278F68 (-_AccountName2PictureName@@YAJPEBGPEAGK@Z.c)
 *     ?_NotifyUserPictureChange@@YAXPEBG@Z @ 0x1802792A0 (-_NotifyUserPictureChange@@YAXPEBG@Z.c)
 *     PathIsDefaultPictures @ 0x1802794DC (PathIsDefaultPictures.c)
 *     SHConvertImageToUserTile @ 0x1804F2418 (SHConvertImageToUserTile.c)
 */

__int64 __fastcall SHSetUserPicturePath(char *a1, int a2, char *a3)
{
  int v6; // ebx
  char *v8; // r14
  signed int LastError; // eax
  __int64 v10; // rax
  DWORD v11; // esi
  DWORD TempPathW; // eax
  __int64 v13; // rcx
  WCHAR *v14; // rax
  __int64 v15; // rax
  WCHAR *v16; // rdx
  __int64 v17; // rax
  char *v18; // r8
  WCHAR v19; // r9
  WCHAR *v20; // rax
  bool v21; // zf
  __int64 v22; // rcx
  WCHAR *v23; // rax
  __int64 v24; // rax
  WCHAR *v25; // rdx
  __int64 v26; // rax
  char *v27; // r8
  WCHAR v28; // r9
  WCHAR *v29; // rax
  signed int v30; // eax
  LPVOID v31; // rbx
  WCHAR *v32; // rdx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v34; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C0h] BYREF
  ULONG nSize; // [rsp+48h] [rbp-B8h] BYREF
  int v37; // [rsp+4Ch] [rbp-B4h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v39[264]; // [rsp+260h] [rbp+160h] BYREF
  WCHAR NameBuffer[520]; // [rsp+470h] [rbp+370h] BYREF
  char v41; // [rsp+880h] [rbp+780h] BYREF

  if ( (unsigned int)SHWindowsPolicy(&POLID_UseDefaultTile) )
    return (unsigned int)-2147023636;
  memset_0(Buffer, 0, 0x208uLL);
  if ( a2 )
    return 2147942487LL;
  if ( a1 )
  {
    v8 = (char *)NameBuffer;
  }
  else
  {
    nSize = 513;
    if ( !GetUserNameExW(NameSamCompatible, NameBuffer, &nSize) )
    {
      LastError = GetLastError();
      v6 = LastError;
      if ( LastError > 0 )
        v6 = (unsigned __int16)LastError | 0x80070000;
      if ( v6 < 0 )
        return (unsigned int)v6;
    }
    a1 = (char *)NameBuffer;
    v8 = &v41;
  }
  v6 = _AccountName2PictureName(a1, v8, 0x201u);
  if ( v6 >= 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)&a1[2 * v10] );
    v11 = 252 - v10;
    TempPathW = GetTempPathW(252 - v10, Buffer);
    if ( !TempPathW || TempPathW > v11 )
      return (unsigned int)-2147024894;
    if ( !v6 )
    {
      if ( !a3 )
        goto LABEL_57;
      if ( (unsigned int)PathFileExistsAndAttributesW(a3, 0LL) )
      {
        PathCchAppend(Buffer, 0x104uLL, (PCWSTR)v8);
        v13 = 260LL;
        v14 = Buffer;
        do
        {
          if ( !*v14 )
            break;
          ++v14;
          --v13;
        }
        while ( v13 );
        v6 = -2147024809;
        if ( v13 )
          v6 = 0;
        v15 = 260 - v13;
        if ( v13 )
        {
          v16 = &Buffer[v15];
          if ( v15 != 260 )
          {
            v17 = 2147483646LL;
            v18 = (char *)((char *)L".tmp" - (char *)v16);
            do
            {
              if ( !v17 )
                break;
              v19 = *(WCHAR *)((char *)v16 + (_QWORD)v18);
              if ( !v19 )
                break;
              *v16 = v19;
              --v17;
              ++v16;
              --v13;
            }
            while ( v13 );
          }
          v20 = v16 - 1;
          v6 = -2147024774;
          if ( v13 )
          {
            v20 = v16;
            v6 = 0;
          }
          *v20 = 0;
        }
        v21 = v6 == 0;
        if ( v6 < 0 )
          goto LABEL_56;
        v22 = 260LL;
        v23 = Buffer;
        do
        {
          if ( !*v23 )
            break;
          ++v23;
          --v22;
        }
        while ( v22 );
        v6 = -2147024809;
        if ( v22 )
          v6 = 0;
        v24 = 260 - v22;
        if ( v22 )
        {
          v25 = &Buffer[v24];
          if ( v24 != 260 )
          {
            v26 = 2147483646LL;
            v27 = (char *)((char *)L".bmp" - (char *)v25);
            do
            {
              if ( !v26 )
                break;
              v28 = *(WCHAR *)((char *)v25 + (_QWORD)v27);
              if ( !v28 )
                break;
              *v25 = v28;
              --v26;
              ++v25;
              --v22;
            }
            while ( v22 );
          }
          v29 = v25 - 1;
          v6 = -2147024774;
          if ( v22 )
          {
            v29 = v25;
            v6 = 0;
          }
          *v29 = 0;
        }
        v21 = v6 == 0;
        if ( v6 < 0 )
        {
LABEL_56:
          if ( !v21 )
            return (unsigned int)v6;
LABEL_57:
          memset_0(v39, 0, 0x208uLL);
          if ( !a3 )
            goto LABEL_72;
          if ( PathIsUNCW((LPCWSTR)a3) || (unsigned int)PathIsDefaultPictures((LPCWCH)a3) )
          {
            v6 = StringCchCopyW((char *)v39, 260LL, a3);
          }
          else
          {
            ppv = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
            if ( CoCreateInstance(&CLSID_ShareManager, 0LL, 1u, &GUID_5bb62628_92e7_4f54_81a5_29c579341e13, &ppv) < 0 )
              goto LABEL_68;
            v31 = ppv;
            v34 = 0LL;
            pv = 0LL;
            v37 = 1179817;
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
              &pv,
              0LL);
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
              &v34,
              0LL);
            v6 = (*(__int64 (__fastcall **)(LPVOID, char *, int *, LPVOID *, LPVOID *))(*(_QWORD *)v31 + 72LL))(
                   v31,
                   a3,
                   &v37,
                   &v34,
                   &pv);
            if ( v6 >= 0 )
              v6 = StringCchPrintfW(v39, 260LL, L"\\\\%s\\%s", v34, pv);
            if ( pv )
              CoTaskMemFree(pv);
            if ( v34 )
              CoTaskMemFree(v34);
            if ( v6 < 0 )
LABEL_68:
              v6 = StringCchCopyW((char *)v39, 260LL, a3);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
          }
          if ( v6 >= 0 )
          {
LABEL_72:
            v32 = Buffer;
            if ( !a3 )
              v32 = 0LL;
            v6 = NetSetUserPicture((unsigned __int16 *)a1, v32, v39);
            if ( v6 >= 0 )
              _NotifyUserPictureChange(a1);
          }
          if ( a3 )
            DeleteFileW(Buffer);
          return (unsigned int)v6;
        }
        if ( !lstrcmpiW((LPCWSTR)a3, Buffer) )
          return 1;
        v6 = SHConvertImageToUserTile(a3, Buffer);
      }
      else
      {
        v30 = GetLastError();
        v6 = v30;
        if ( v30 > 0 )
          v6 = (unsigned __int16)v30 | 0x80070000;
      }
      v21 = v6 == 0;
      goto LABEL_56;
    }
  }
  return (unsigned int)v6;
}
