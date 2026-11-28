/*
 * XREFs of sub_1800D0D48 @ 0x1800D0D48
 * Callers:
 *     sub_1800D0BF0 @ 0x1800D0BF0 (sub_1800D0BF0.c)
 *     sub_1800D0C70 @ 0x1800D0C70 (sub_1800D0C70.c)
 *     sub_18041CCF0 @ 0x18041CCF0 (sub_18041CCF0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_180073DEC @ 0x180073DEC (sub_180073DEC.c)
 *     sub_1800D0AE4 @ 0x1800D0AE4 (sub_1800D0AE4.c)
 *     sub_1800D0C98 @ 0x1800D0C98 (sub_1800D0C98.c)
 *     sub_1800D1050 @ 0x1800D1050 (sub_1800D1050.c)
 *     sub_1800D10B0 @ 0x1800D10B0 (sub_1800D10B0.c)
 *     sub_1800D1150 @ 0x1800D1150 (sub_1800D1150.c)
 *     sub_1800D1304 @ 0x1800D1304 (sub_1800D1304.c)
 *     sub_1800D1368 @ 0x1800D1368 (sub_1800D1368.c)
 *     sub_1800D1450 @ 0x1800D1450 (sub_1800D1450.c)
 *     sub_1800D14AC @ 0x1800D14AC (sub_1800D14AC.c)
 *     sub_1800D183C @ 0x1800D183C (sub_1800D183C.c)
 *     sub_1800D1894 @ 0x1800D1894 (sub_1800D1894.c)
 *     sub_1800D1960 @ 0x1800D1960 (sub_1800D1960.c)
 *     sub_1800D1A3C @ 0x1800D1A3C (sub_1800D1A3C.c)
 *     sub_1800D1C40 @ 0x1800D1C40 (sub_1800D1C40.c)
 *     sub_1800D2408 @ 0x1800D2408 (sub_1800D2408.c)
 *     sub_18010D27C @ 0x18010D27C (sub_18010D27C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall sub_1800D0D48(__int64 a1)
{
  const struct tagSIZE *Extent; // rax
  __int64 v3; // rdi
  void (__fastcall *v4)(__int64, __int64, _QWORD); // rbx
  int v5; // eax
  unsigned int v6; // esi
  int (__fastcall ***v7)(_QWORD, void *, __int64 *); // rdi
  int (__fastcall *v8)(_QWORD, void *, __int64 *); // rbx
  unsigned int v9; // r15d
  unsigned int v10; // edi
  __int64 v11; // rsi
  void (__fastcall *v12)(__int64, void *, _QWORD, _QWORD, _QWORD); // rbx
  unsigned int v13; // eax
  __int64 v14; // rdx
  char v15; // al
  unsigned int v16; // edi
  __int64 v17; // rsi
  void (__fastcall *v18)(__int64, _QWORD, _QWORD, _QWORD, _QWORD); // rbx
  unsigned int v19; // eax
  struct DirectUI::Value *v20; // [rsp+30h] [rbp-30h] BYREF
  __int64 v21; // [rsp+38h] [rbp-28h] BYREF
  void *v22; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v24[8]; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]

  Extent = DirectUI::Element::GetExtent((DirectUI::Element *)a1, &v20);
  if ( Extent->cx )
  {
    if ( Extent->cy )
    {
      if ( !*(_BYTE *)(a1 + 426) )
      {
        if ( *(_QWORD *)(a1 + 448) )
        {
          v3 = *(_QWORD *)(a1 + 416);
          if ( v3 )
          {
            v4 = *(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v3 + 192LL);
            v5 = sub_1800D1050();
            v4(v3, 8LL, v5 == 0 ? 8 : 0);
            v6 = sub_1800D2408(a1);
            if ( v6 )
            {
              v21 = 0LL;
              v7 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 416);
              v8 = **v7;
              sub_18001D3AC(&v21);
              if ( v8(v7, &unk_1805FD890, &v21) >= 0 )
                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 24LL))(v21, v6);
              sub_18001D3AC(&v21);
            }
            if ( (int)sub_1800D1A3C(a1) >= 0 )
            {
              if ( (int)sub_1800D1960(a1) < 0 )
                sub_1801E13B8(retaddr, 708LL, "shell\\shell32\\propertreehost.cpp");
              if ( (int)sub_180073DEC(a1) >= 0 )
              {
                v15 = sub_18010D27C(a1);
                if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 416) + 48LL))(
                       *(_QWORD *)(a1 + 416),
                       *(_QWORD *)(a1 + 544),
                       32LL,
                       v15 != 0 ? 2 : 0,
                       0LL) < 0 )
                  sub_1801E13B8(retaddr, 714LL, "shell\\shell32\\propertreehost.cpp");
              }
              if ( (int)sub_1800D1894(a1) >= 0 )
              {
                v16 = (unsigned __int8)sub_1800D1C40(a1, *(_QWORD *)(a1 + 552)) != 0 ? 2 : 0;
                v17 = *(_QWORD *)(a1 + 416);
                v18 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v17 + 48LL);
                v19 = sub_1800D183C();
                v18(v17, *(_QWORD *)(a1 + 552), v19, v16, 0LL);
              }
              v9 = 3;
              if ( (unsigned __int8)sub_1800D1150(a1) )
              {
                ppv = 0LL;
                sub_18001DEC0((__int64 *)&ppv);
                if ( SHCreateItemFromIDList(&pidl, &stru_1805F46A0, &ppv) >= 0 )
                {
                  v10 = 3 - ((unsigned int)sub_1800D1050() != 0);
                  v11 = *(_QWORD *)(a1 + 416);
                  v12 = *(void (__fastcall **)(__int64, void *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v11 + 48LL);
                  v13 = sub_1800D183C();
                  v12(v11, ppv, v13, v10, 0LL);
                }
                if ( (int)sub_1800D0C98(a1) >= 0 && (unsigned __int8)sub_1800D1C40(a1, *(_QWORD *)(a1 + 504)) )
                  sub_1800D1304(a1, *(_QWORD *)(a1 + 504), 2LL);
                v22 = 0LL;
                sub_18001DEC0((__int64 *)&v22);
                if ( SHGetKnownFolderItem_0(&stru_1805FCED8, KF_FLAG_DEFAULT, 0LL, &stru_1805F46A0, &v22) >= 0
                  && (*(unsigned int (__fastcall **)(void *, __int64, _BYTE *))(*(_QWORD *)v22 + 48LL))(
                       v22,
                       0x100000LL,
                       v24)
                  && (unsigned __int8)sub_1800D1C40(a1, v22) )
                {
                  sub_1800D1304(a1, v22, 2LL);
                }
                sub_18001DEC0((__int64 *)&v22);
                sub_18001DEC0((__int64 *)&ppv);
              }
              sub_1800D14AC(a1);
              v21 = 0LL;
              if ( !*(_BYTE *)(a1 + 536) )
              {
                sub_18001DEC0(&v21);
                if ( (int)sub_1800D0AE4(a1, v14, &v21) >= 0 )
                {
                  if ( !(unsigned int)sub_1800D10B0()
                    && !(unsigned __int8)sub_1800D1450(a1)
                    && !(unsigned __int8)sub_1800D1368(a1, v21) )
                  {
                    v9 = 16;
                  }
                  if ( (int)sub_1800D1304(a1, v21, v9) < 0 )
                    sub_1801E13B8(retaddr, 759LL, "shell\\shell32\\propertreehost.cpp");
                }
              }
              *(_BYTE *)(a1 + 536) = 0;
              *(_BYTE *)(a1 + 426) = 1;
              sub_18001DEC0(&v21);
            }
          }
        }
      }
    }
  }
  DirectUI::Value::Release(v20);
}
