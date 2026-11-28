/*
 * XREFs of sub_1800269C8 @ 0x1800269C8
 * Callers:
 *     sub_1800267C0 @ 0x1800267C0 (sub_1800267C0.c)
 *     sub_1804B8180 @ 0x1804B8180 (sub_1804B8180.c)
 *     sub_1804B8ED8 @ 0x1804B8ED8 (sub_1804B8ED8.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800269C8(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT Instance; // ebx
  LPVOID v5; // r11
  void *v7; // [rsp+30h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v9[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &unk_180620D50, a3, 1LL, v9);
  Instance = CoCreateInstance(&stru_180601F90, 0LL, 3u, &stru_1805FD380, &ppv);
  if ( Instance >= 0 )
  {
    Instance = CShellItemArrayAsCollection_CreateInstance(0LL, &stru_1805F5510, v9);
    if ( Instance >= 0 )
    {
      if ( SHGetKnownFolderItem_0(&stru_1805FD370, KF_FLAG_DEFAULT, 0LL, &stru_1805F46A0, &v7) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, void *))(*(_QWORD *)v9[0] + 40LL))(v9[0], v7);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
      }
      if ( !*(_BYTE *)(a1 + 480) )
      {
        if ( !(unsigned int)SHCORE_190(&unk_1806019C0)
          && SHGetKnownFolderItem_0(&stru_1805FD360, KF_FLAG_DEFAULT, 0LL, &stru_1805F46A0, &v7) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, void *))(*(_QWORD *)v9[0] + 40LL))(v9[0], v7);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
        }
        if ( (*(_DWORD *)(a1 + 88) & 0x100) != 0
          && SHGetKnownFolderItem_0(&stru_180607970, KF_FLAG_DEFAULT, 0LL, &stru_1805F46A0, &v7) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, void *))(*(_QWORD *)v9[0] + 40LL))(v9[0], v7);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
      v5 = ppv;
      *(_DWORD *)(a1 + 64) = 0;
      *(_DWORD *)(a1 + 104) = 0;
      Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v5 + 24LL))(
                   v5,
                   v9[0],
                   ~(unsigned __int16)(*(_DWORD *)(a1 + 88) >> 3) & 0x200 | 0x404u,
                   0LL,
                   (a1 + 40) & -(__int64)(a1 != 0));
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9[0] + 16LL))(v9[0]);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)Instance;
}
