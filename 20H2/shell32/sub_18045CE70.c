/*
 * XREFs of sub_18045CE70 @ 0x18045CE70
 * Callers:
 *     sub_1804615E4 @ 0x1804615E4 (sub_1804615E4.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180028A98 @ 0x180028A98 (sub_180028A98.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_180071AF8 @ 0x180071AF8 (sub_180071AF8.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180292464 @ 0x180292464 (sub_180292464.c)
 *     sub_18042A74C @ 0x18042A74C (sub_18042A74C.c)
 *     sub_18045BB78 @ 0x18045BB78 (sub_18045BB78.c)
 */

__int64 __fastcall sub_18045CE70(__int64 a1, __int64 *a2)
{
  int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 (__fastcall ***v10)(_QWORD, const IID *, void **); // rdx
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-28h] BYREF

  v4 = sub_1800D0680((char *)a2[2], (_QWORD *)(a1 + 88));
  if ( v4 >= 0 )
  {
    if ( sub_180292464((_QWORD *)(a1 + 104), 128) && sub_180292464((_QWORD *)(a1 + 112), 32) )
    {
      v4 = SHBindToObject(0LL, *(LPCITEMIDLIST *)(a1 + 88), 0LL, &stru_1805F47A8, &ppv);
      if ( v4 >= 0 )
      {
        if ( sub_18045BB78((int (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv) )
          IUnknown_Set((IUnknown **)(a1 + 96), (IUnknown *)a2[9]);
        else
          v4 = sub_18042A74C(a2[9], (_QWORD *)(a1 + 96));
        if ( v4 >= 0 )
        {
          v5 = *a2;
          *(_QWORD *)(a1 + 224) = *a2;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
          *(_DWORD *)(a1 + 168) = *((_DWORD *)a2 + 16);
          *(_DWORD *)(a1 + 172) = *((_DWORD *)a2 + 2);
          *(_DWORD *)(a1 + 144) = *((_DWORD *)a2 + 14);
          *(_DWORD *)(a1 + 148) = *((_DWORD *)a2 + 15);
          *(_DWORD *)(a1 + 232) = *((_DWORD *)a2 + 26);
          *(_QWORD *)(a1 + 136) = a2[11];
          v6 = a2[3];
          *(_QWORD *)(a1 + 120) = v6;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
          v7 = a2[10];
          if ( v7 )
          {
            *(_QWORD *)(a1 + 128) = v7;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
          }
          v8 = a2[12];
          if ( v8 )
          {
            v14 = 1;
            v13 = v8;
            sub_18001DEC0((__int64 *)(a1 + 80));
            sub_180028A98((__int64 *)(a1 + 80), (__int64)&stru_1805F62C0, &v13, &v14);
          }
          v9 = a2[6];
          *(_QWORD *)(a1 + 160) = v9;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
          v10 = (__int64 (__fastcall ***)(_QWORD, const IID *, void **))ppv;
          *(_OWORD *)(a1 + 200) = *(_OWORD *)&xmmword_1805F61D8;
          *(_DWORD *)(a1 + 216) = 0;
          sub_180071AF8(0LL, v10, a1 + 200);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
