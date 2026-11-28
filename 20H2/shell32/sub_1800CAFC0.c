/*
 * XREFs of sub_1800CAFC0 @ 0x1800CAFC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_180069338 @ 0x180069338 (sub_180069338.c)
 *     sub_180069370 @ 0x180069370 (sub_180069370.c)
 *     sub_18006B3D8 @ 0x18006B3D8 (sub_18006B3D8.c)
 *     sub_180084040 @ 0x180084040 (sub_180084040.c)
 *     sub_180084198 @ 0x180084198 (sub_180084198.c)
 *     sub_180084478 @ 0x180084478 (sub_180084478.c)
 *     sub_180084618 @ 0x180084618 (sub_180084618.c)
 *     sub_18008FA44 @ 0x18008FA44 (sub_18008FA44.c)
 *     sub_1800AD0A0 @ 0x1800AD0A0 (sub_1800AD0A0.c)
 *     sub_1800C6560 @ 0x1800C6560 (sub_1800C6560.c)
 *     sub_1800CA318 @ 0x1800CA318 (sub_1800CA318.c)
 *     sub_1800CB52C @ 0x1800CB52C (sub_1800CB52C.c)
 *     sub_1800CB860 @ 0x1800CB860 (sub_1800CB860.c)
 *     sub_1800CB990 @ 0x1800CB990 (sub_1800CB990.c)
 *     sub_1800CBA08 @ 0x1800CBA08 (sub_1800CBA08.c)
 *     sub_1800CBDDC @ 0x1800CBDDC (sub_1800CBDDC.c)
 *     sub_1800CBE38 @ 0x1800CBE38 (sub_1800CBE38.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 *     sub_1801294EC @ 0x1801294EC (sub_1801294EC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1804A278C @ 0x1804A278C (sub_1804A278C.c)
 *     sub_1804A28D4 @ 0x1804A28D4 (sub_1804A28D4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1800CAFC0(__int64 a1, IUnknown *a2)
{
  int v4; // edi
  unsigned __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 *v7; // rax
  _DWORD *v8; // rdi
  const GUID *v9; // rax
  int v10; // eax
  int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  DWORD CurrentThreadId; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+4Ch] [rbp-B4h]
  _QWORD v21[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v22[3]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v23; // [rsp+78h] [rbp-88h]
  _BYTE v24[16]; // [rsp+80h] [rbp-80h] BYREF
  char v25; // [rsp+90h] [rbp-70h] BYREF
  int v26; // [rsp+94h] [rbp-6Ch] BYREF
  __int64 v27; // [rsp+98h] [rbp-68h] BYREF
  __int64 (__fastcall **v28)(); // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v29[24]; // [rsp+A8h] [rbp-58h] BYREF
  int v30; // [rsp+C0h] [rbp-40h]
  __int64 v31; // [rsp+D0h] [rbp-30h]
  void *retaddr; // [rsp+218h] [rbp+118h]

  v4 = ((__int64 (__fastcall *)(IUnknown *, int *))a2->lpVtbl[2].QueryInterface)(a2, &v26);
  if ( v4 >= 0
    && (*(_DWORD *)(a1 + 824) != v26
     || !(unsigned int)sub_1800AD0A0(*(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 832), a2)) )
  {
    *(_DWORD *)(a1 + 816) = 0;
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 808) + 128LL))(*(_QWORD *)(a1 + 808), 0LL, 0LL);
    v5 = a1 - 72;
    sub_1800CBE38(a1 - 72);
    sub_18006B3D8(a1 - 72);
    sub_1800CBDDC(a1 - 72);
    IUnknown_Set((IUnknown **)(a1 + 832), a2);
    *(_DWORD *)(a1 + 824) = v26;
    if ( (int)sub_1800CBA08(a1 - 72) < 0 )
      sub_1801E13B8(retaddr, 6102LL, "shell\\shell32\\listviewhost.cpp");
    *(_DWORD *)(*(_QWORD *)(a1 + 792) + 60LL) = 0;
    sub_180069370((__int64)v24, (a1 + 64) & ((unsigned __int128)-(__int128)v5 >> 64), 1);
    if ( (*(_BYTE *)(a1 + 928) & 0x20) != 0 )
    {
      sub_180084198((__int64)&v28, (__int64)"InitialIconPositioning");
      v28 = off_18059E2B0;
      sub_180084478((__int64)&v28);
      v7 = sub_180084618(v6, (void (*)(void))sub_1801E2200);
      v8 = (_DWORD *)v7[1];
      if ( *v8 > 5u && sub_1800483F8(v7[1], 0x400000000000LL) )
      {
        CurrentThreadId = GetCurrentThreadId();
        v18 = 0x1000000LL;
        v9 = (const GUID *)sub_18011D834(&v28);
        sub_18008FA44(
          (__int64)v8,
          byte_18061B380,
          (const GUID *)(v31 + 8),
          v9,
          (__int64)&v18,
          (__int64)&CurrentThreadId);
      }
      if ( !v30 )
        sub_180049498((__int64)v29);
      v25 = 0;
      v21[0] = a1 - 72;
      v21[1] = &v25;
      v22[0] = retaddr;
      v22[1] = "shell\\shell32\\listviewhost.cpp";
      v22[2] = "SetCollection";
      v23 = 6120;
      sub_180063BEC(&v19);
      v10 = sub_1801294EC(v21);
      v11 = v10;
      if ( v10 < 0 )
        sub_1801DF924((unsigned int)v10, &v19, 3261926LL, v22);
      if ( v19 )
        *(_DWORD *)(v19 + 16) = v20;
      if ( !v25 || v11 < 0 )
      {
        v12 = a1 + 120;
        v13 = a1 - 72;
        if ( *(_QWORD *)(a1 + 128) )
          sub_1804A278C(v12, v13);
        else
          sub_1804A28D4(v12, v13);
      }
      v4 = ((__int64 (__fastcall *)(IUnknown *, __int64))a2->lpVtbl[2].QueryInterface)(a2, a1 + 824);
      if ( v4 < 0 )
        sub_1801E13B8(retaddr, 6153LL, "shell\\shell32\\listviewhost.cpp");
      LOBYTE(v14) = v25;
      sub_1800CB990(&v28, v14);
      v28 = off_18059E2B0;
      sub_180084040(&v28);
      sub_1800CA318((__int64)&v28);
    }
    if ( v4 < 0
      || (v4 = sub_1800CB860(a2, (a1 + 16) & ((unsigned __int128)-(__int128)v5 >> 64), *(_QWORD *)(a1 + 760), a1 + 840),
          v4 < 0)
      || (v4 = sub_1800CB52C(a1 - 72), v4 < 0) )
    {
      sub_1800CBDDC(a1 - 72);
    }
    else
    {
      v27 = 0LL;
      v15 = *(_QWORD *)(a1 + 848);
      if ( v15
        && (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v15 + 112LL))(v15, &stru_1805F3270, &v27) < 0 )
      {
        sub_1800C6560(a1 + 56);
      }
      sub_1800E2310(&v27);
    }
    sub_180069338((__int64)v24);
  }
  return (unsigned int)v4;
}
