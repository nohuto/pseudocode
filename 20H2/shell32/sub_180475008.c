/*
 * XREFs of sub_180475008 @ 0x180475008
 * Callers:
 *     sub_1804766F0 @ 0x1804766F0 (sub_1804766F0.c)
 *     sub_180476740 @ 0x180476740 (sub_180476740.c)
 * Callees:
 *     sub_1800088E0 @ 0x1800088E0 (sub_1800088E0.c)
 *     sub_180008930 @ 0x180008930 (sub_180008930.c)
 *     sub_180009300 @ 0x180009300 (sub_180009300.c)
 *     sub_18000A85C @ 0x18000A85C (sub_18000A85C.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     SHELL32_95 @ 0x1800385A0 (SHELL32_95.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180074ACC @ 0x180074ACC (sub_180074ACC.c)
 *     sub_180074E6C @ 0x180074E6C (sub_180074E6C.c)
 *     sub_180081708 @ 0x180081708 (sub_180081708.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     sub_1800C6BC0 @ 0x1800C6BC0 (sub_1800C6BC0.c)
 *     sub_1800CE6D8 @ 0x1800CE6D8 (sub_1800CE6D8.c)
 *     sub_1800CEB20 @ 0x1800CEB20 (sub_1800CEB20.c)
 *     sub_1800CEB40 @ 0x1800CEB40 (sub_1800CEB40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D678 @ 0x18011D678 (sub_18011D678.c)
 *     sub_18012BB20 @ 0x18012BB20 (sub_18012BB20.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BA57C @ 0x1801BA57C (sub_1801BA57C.c)
 *     sub_1801BBEA8 @ 0x1801BBEA8 (sub_1801BBEA8.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1803F0358 @ 0x1803F0358 (sub_1803F0358.c)
 *     sub_180471A60 @ 0x180471A60 (sub_180471A60.c)
 *     sub_180471A98 @ 0x180471A98 (sub_180471A98.c)
 *     sub_180471D10 @ 0x180471D10 (sub_180471D10.c)
 *     sub_180471D88 @ 0x180471D88 (sub_180471D88.c)
 *     sub_180471DC0 @ 0x180471DC0 (sub_180471DC0.c)
 *     sub_180472888 @ 0x180472888 (sub_180472888.c)
 *     sub_1804732FC @ 0x1804732FC (sub_1804732FC.c)
 *     sub_1804741FC @ 0x1804741FC (sub_1804741FC.c)
 *     sub_180476004 @ 0x180476004 (sub_180476004.c)
 *     sub_180476060 @ 0x180476060 (sub_180476060.c)
 *     sub_180476E7C @ 0x180476E7C (sub_180476E7C.c)
 *     sub_18047708C @ 0x18047708C (sub_18047708C.c)
 *     sub_18047718C @ 0x18047718C (sub_18047718C.c)
 *     sub_1804772C0 @ 0x1804772C0 (sub_1804772C0.c)
 *     sub_1804776AC @ 0x1804776AC (sub_1804776AC.c)
 *     sub_180477898 @ 0x180477898 (sub_180477898.c)
 *     sub_180477B84 @ 0x180477B84 (sub_180477B84.c)
 *     sub_180477F98 @ 0x180477F98 (sub_180477F98.c)
 *     sub_180478068 @ 0x180478068 (sub_180478068.c)
 *     sub_1804781F8 @ 0x1804781F8 (sub_1804781F8.c)
 *     sub_1804783C8 @ 0x1804783C8 (sub_1804783C8.c)
 *     sub_18047892C @ 0x18047892C (sub_18047892C.c)
 *     sub_180478B14 @ 0x180478B14 (sub_180478B14.c)
 *     sub_180478BB0 @ 0x180478BB0 (sub_180478BB0.c)
 *     sub_180479388 @ 0x180479388 (sub_180479388.c)
 *     sub_180479B9C @ 0x180479B9C (sub_180479B9C.c)
 */

// Hidden C++ exception states: #wind=28
__int64 __fastcall sub_180475008(_QWORD *a1, const ITEMIDLIST *a2, ITEMIDLIST *a3, unsigned int a4, int a5)
{
  const ITEMIDLIST *v6; // rsi
  __int64 v9; // rdx
  ITEMIDLIST *v10; // rdi
  ITEMIDLIST *v11; // rax
  ITEMIDLIST *v12; // rax
  const WCHAR *v13; // rax
  HANDLE Mutex; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  signed int v19; // r14d
  void *v20; // rbx
  void **v21; // r15
  __int64 v22; // rdx
  int v23; // eax
  void *v24; // rcx
  int v25; // r15d
  LPWSTR *v26; // rbx
  void *v27; // rdx
  __int64 v28; // rax
  void (__fastcall *v29)(_QWORD *, LPVOID, wchar_t **); // rbx
  __int64 v30; // rdx
  __int64 v31; // r8
  wchar_t *v32; // rdx
  __int64 v33; // rbx
  int ActivationFactory; // ebx
  _FILETIME v35; // rbx
  __int64 (__fastcall *v36)(_FILETIME, void *, LPVOID *); // rsi
  LPVOID v37; // rbx
  __int64 (__fastcall *v38)(LPVOID, PVOID, PVOID); // r14
  PVOID Reserved1; // rsi
  HSTRING_HEADER *v40; // rax
  LPWSTR *v41; // rax
  LPWSTR *v42; // rbx
  __int64 v43; // rdx
  int v44; // eax
  __int64 v45; // rax
  void (__fastcall *v46)(_QWORD *, LPVOID, LPVOID **); // rbx
  BOOL v47; // eax
  __int64 v48; // rdx
  char v49; // [rsp+30h] [rbp-D0h]
  const ITEMIDLIST *v51; // [rsp+38h] [rbp-C8h]
  void *v52; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v53; // [rsp+48h] [rbp-B8h] BYREF
  void *v54; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING_HEADER v55; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING_HEADER v56; // [rsp+78h] [rbp-88h] BYREF
  LPVOID Src; // [rsp+98h] [rbp-68h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID v59; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID *p_pv; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v62; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v63; // [rsp+C8h] [rbp-38h]
  LPWSTR *ppwsz; // [rsp+D0h] [rbp-30h] BYREF
  wchar_t *Str; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v66; // [rsp+E0h] [rbp-20h]
  __int64 v67; // [rsp+E8h] [rbp-18h]
  ITEMIDLIST *v68; // [rsp+F0h] [rbp-10h]
  __int128 v69; // [rsp+F8h] [rbp-8h] BYREF
  const WCHAR *v70; // [rsp+108h] [rbp+8h] BYREF
  __int64 v71; // [rsp+110h] [rbp+10h]
  __int64 v72; // [rsp+118h] [rbp+18h]
  HSTRING_HEADER hstringHeader; // [rsp+120h] [rbp+20h] BYREF
  __int64 v74; // [rsp+138h] [rbp+38h]
  __int64 v75; // [rsp+140h] [rbp+40h] BYREF
  __int64 v76; // [rsp+148h] [rbp+48h]
  __int64 v77; // [rsp+150h] [rbp+50h]
  __int64 v78; // [rsp+158h] [rbp+58h] BYREF
  __int64 v79; // [rsp+160h] [rbp+60h]
  __int64 v80; // [rsp+168h] [rbp+68h]
  _QWORD v81[40]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR psz[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  WCHAR Filename[264]; // [rsp+4C0h] [rbp+3C0h] BYREF
  __int64 retaddr; // [rsp+728h] [rbp+628h]

  v6 = a2;
  v51 = a2;
  if ( (*(unsigned int (__fastcall **)(_QWORD *))(*a1 + 112LL))(a1) )
    return 2147942405LL;
  sub_180471A98((__int64)v81);
  v81[0] = off_1805CAAC0;
  sub_1804781F8(v81);
  v53 = 0LL;
  v59 = 0LL;
  v10 = 0LL;
  v68 = 0LL;
  if ( v6 )
  {
    v11 = (ITEMIDLIST *)SHELL32_95((__int64)v6, v9);
    v53 = v11;
    if ( v11 )
      v6 = v11;
    v51 = v6;
  }
  if ( (unsigned __int64)a3 >= 0x10000 )
  {
    v12 = (ITEMIDLIST *)SHELL32_95((__int64)a3, v9);
    v59 = v12;
    if ( v12 )
      a3 = v12;
  }
  v54 = 0LL;
  v13 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*a1 + 200LL))(a1);
  Mutex = CreateMutexExW(0LL, v13, 0, 0x1F0001u);
  if ( Mutex )
  {
    sub_1800CEB40(&v54, Mutex);
    v19 = 0;
  }
  else
  {
    v19 = sub_1801BA57C(v16, v15, v17, v18);
  }
  v20 = 0LL;
  v52 = 0LL;
  if ( v19 >= 0 )
  {
    v21 = (void **)sub_1800CE6D8(&v54, &ppwsz);
    if ( &v52 != v21 )
    {
      sub_1801BBEA8(&v52, *v21);
      *v21 = 0LL;
      v20 = v52;
    }
    if ( ppwsz )
    {
      SystemTimeAsFileTime = (_FILETIME)ppwsz;
      Src = sub_1800B8BD0;
      sub_18011D678((__int64 (__fastcall **)(_QWORD))&Src, &SystemTimeAsFileTime);
    }
    if ( !v20 )
      v19 = -2147019873;
  }
  v69 = 0LL;
  if ( v19 >= 0 && (int)sub_180008930((__int64 *)&v69, (__int64)a1) >= 0 )
  {
    v49 = 0;
    Src = 0LL;
    if ( !v6 )
    {
      if ( a3 )
      {
        v25 = (*(__int64 (__fastcall **)(_QWORD *, WCHAR *, __int64))(*a1 + 96LL))(a1, psz, 260LL);
        if ( v25 < 0 )
        {
LABEL_105:
          CoTaskMemFree(Src);
          goto LABEL_107;
        }
        v41 = (LPWSTR *)sub_180040F50(8uLL);
        v42 = v41;
        ppwsz = v41;
        if ( v41 )
        {
          *v41 = 0LL;
        }
        else
        {
          v42 = 0LL;
          ppwsz = 0LL;
        }
        if ( v42 )
        {
          v25 = SHStrDupW(psz, v42);
          if ( v25 >= 0 )
          {
            v25 = sub_180472888((__int64)v42, a3, &Src);
            if ( v25 >= 0 )
            {
              sub_180074ACC(a3, &pv);
              v25 = sub_180477F98(Src);
              LOBYTE(v43) = 1;
              sub_1804776AC(&unk_1806D8E30, v43);
              if ( v25 >= 0 )
              {
                SystemTimeAsFileTime = 0LL;
                v25 = sub_180478068(Src);
                CoTaskMemFree(Src);
                Src = (LPVOID)SystemTimeAsFileTime;
                CoTaskMemFree(0LL);
                if ( v25 >= 0 )
                {
                  v25 = sub_180478BB0(Src);
                  if ( v25 >= 0 )
                  {
                    v44 = sub_180471DC0((int **)&v69, (__int64)a1, (unsigned __int16 *)Src);
                    if ( v44 < 0 )
                    {
                      v25 = -2147024882;
                    }
                    else
                    {
                      v45 = sub_1800A0920(v69, v44);
                      sub_180478B14(v45);
                    }
                    if ( v25 >= 0 )
                    {
                      p_pv = 0LL;
                      v62 = 0LL;
                      v63 = 0LL;
                      v46 = *(void (__fastcall **)(_QWORD *, LPVOID, LPVOID **))(a1[2] + 88LL);
                      sub_1800B14A0((__int64)&p_pv);
                      v62 = -1LL;
                      v63 = -1LL;
                      v46(a1 + 2, Src, &p_pv);
                      if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
                        sub_180476E7C(v81, p_pv, Filename, a4);
                      v25 = sub_180477B84(&v69, a1);
                      sub_1800B14A0((__int64)&p_pv);
                      v42 = ppwsz;
                    }
                  }
                }
              }
            }
          }
          sub_180471D88((LPVOID *)v42);
        }
        else
        {
          v25 = -2147024882;
        }
      }
      else
      {
        v25 = -2147024809;
      }
      goto LABEL_100;
    }
    if ( a3 && ((unsigned __int64)a3 < 0x10000 || !ILIsEqual(v6, a3)) )
    {
      v49 = 1;
      (*(void (__fastcall **)(_QWORD *))(*a1 + 160LL))(a1);
    }
    LOBYTE(v22) = 1;
    sub_1804776AC(&unk_1806D8E30, v22);
    if ( (unsigned __int64)a3 >= 0x10000 )
    {
      SystemTimeAsFileTime = 0LL;
      v23 = sub_180074E6C((__int64)v6, 3203334187LL, &SystemTimeAsFileTime);
      if ( v23 < 0 )
      {
        sub_18006CA9C(retaddr, 27, (int)"Shell\\inc\\PinningTimeHelpers.h", v23);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      }
      v25 = sub_180478068(a3);
      v10 = v68;
      if ( v25 < 0 )
      {
LABEL_45:
        v28 = sub_180479B9C(v24, sub_180471600);
        if ( sub_180081708(v28) )
        {
          Str = 0LL;
          v66 = 0LL;
          v67 = 0LL;
          if ( Src )
          {
            v29 = *(void (__fastcall **)(_QWORD *, LPVOID, wchar_t **))(a1[2] + 88LL);
            sub_1800B14A0((__int64)&Str);
            v66 = -1LL;
            v67 = -1LL;
            v29(a1 + 2, Src, &Str);
            if ( Str && *Str )
            {
LABEL_53:
              if ( (unsigned __int8)sub_180476060(v51) )
              {
                LOBYTE(v31) = v49;
                sub_18047708C(v81, Str, v31);
              }
              else if ( v49 )
              {
                sub_18047892C(v81, Str, a4);
              }
              else
              {
                p_pv = 0LL;
                v62 = 0LL;
                v63 = 0LL;
                v78 = 0LL;
                v79 = 0LL;
                v80 = 0LL;
                v75 = 0LL;
                v76 = 0LL;
                v77 = 0LL;
                LOBYTE(v30) = 1;
                sub_180477898(&unk_1806D8E20, v30);
                v32 = Str;
                if ( Str )
                {
                  if ( *Str )
                  {
                    (*(void (__fastcall **)(_QWORD *))(*a1 + 184LL))(a1);
                    v32 = Str;
                  }
                  if ( v32 && *v32 )
                  {
                    if ( (unsigned __int8)sub_180476004(v32) )
                    {
                      sub_1800B14A0((__int64)&v75);
                      v76 = -1LL;
                      v77 = -1LL;
                      sub_1800B14A0((__int64)&v78);
                      v79 = -1LL;
                      v80 = -1LL;
                      sub_1800B14A0((__int64)&p_pv);
                      v62 = -1LL;
                      v63 = -1LL;
                      sub_1804741FC(Str, &p_pv, &v78, &v75);
                      SystemTimeAsFileTime = 0LL;
                      v74 = 0LL;
                      sub_1800B6C34(&hstringHeader, L"Windows.UI.StartScreen.SecondaryTile", 0x25u, 0x24u);
                      v33 = v74;
                      sub_18001D3AC((__int64 *)&SystemTimeAsFileTime);
                      ActivationFactory = RoGetActivationFactory(v33, &unk_1806062D0, &SystemTimeAsFileTime);
                      if ( ActivationFactory >= 0 )
                      {
                        pv = 0LL;
                        v35 = SystemTimeAsFileTime;
                        v36 = ***(__int64 (__fastcall ****)(_FILETIME, void *, LPVOID *))&SystemTimeAsFileTime;
                        sub_18001D3AC((__int64 *)&pv);
                        ActivationFactory = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v36)(
                                              v35,
                                              &unk_180645EF0,
                                              &pv);
                        if ( ActivationFactory >= 0 )
                        {
                          memset(&hstringHeader, 0, sizeof(hstringHeader));
                          v70 = 0LL;
                          v71 = 0LL;
                          v72 = 0LL;
                          sub_1800B14A0((__int64)&v70);
                          v71 = -1LL;
                          v72 = -1LL;
                          sub_1800B14A0((__int64)&hstringHeader);
                          *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
                          *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
                          ActivationFactory = sub_1804732FC(Str, &hstringHeader, &v70);
                          if ( ActivationFactory >= 0 )
                          {
                            v37 = pv;
                            v38 = *(__int64 (__fastcall **)(LPVOID, PVOID, PVOID))(*(_QWORD *)pv + 72LL);
                            Reserved1 = sub_1803F0358(&v55, &v70)[1].Reserved.Reserved1;
                            v40 = sub_1803F0358(&v56, (const WCHAR **)&hstringHeader);
                            ActivationFactory = v38(v37, v40[1].Reserved.Reserved1, Reserved1);
                            if ( sub_18012BB20(dword_1806D8E00) )
                            {
                              sub_1800C6BC0(
                                retaddr,
                                1257LL,
                                (__int64)"shell\\shell32\\pinnedlist.cpp",
                                ActivationFactory,
                                1u);
                              ActivationFactory = 0;
                            }
                            else
                            {
                              v25 = ActivationFactory;
                            }
                          }
                          sub_1800B14A0((__int64)&v70);
                          sub_1800B14A0((__int64)&hstringHeader);
                        }
                        sub_18001D3AC((__int64 *)&pv);
                      }
                      if ( sub_18012BB20(dword_1806D8E00) )
                      {
                        if ( ActivationFactory < 0 )
                          sub_1801E13B8(retaddr, 1269, (int)"shell\\shell32\\pinnedlist.cpp", ActivationFactory);
                      }
                      else
                      {
                        v25 = ActivationFactory;
                      }
                      sub_18001D3AC((__int64 *)&SystemTimeAsFileTime);
                    }
                    v32 = Str;
                  }
                }
                sub_18047718C(v81, v32, p_pv, v78, v75, a4);
                sub_1800B14A0((__int64)&v75);
                sub_1800B14A0((__int64)&v78);
                sub_1800B14A0((__int64)&p_pv);
              }
              sub_1800B14A0((__int64)&Str);
              goto LABEL_100;
            }
            v6 = v51;
          }
          pv = 0LL;
          sub_18001D3AC((__int64 *)&pv);
          if ( CoCreateInstance(&rclsid, 0LL, 1u, &stru_1805F6648, &pv) >= 0 )
          {
            sub_1800B14A0((__int64)&Str);
            v66 = -1LL;
            v67 = -1LL;
            sub_18000A85C((__int64)pv, v6, &Str, 0LL);
          }
          sub_18001D3AC((__int64 *)&pv);
          goto LABEL_53;
        }
LABEL_100:
        if ( v25 < 0 )
        {
          v6 = v51;
        }
        else
        {
          sub_1801BBEA8(&v52, 0LL);
          v6 = v51;
          v47 = 0;
          if ( v51 )
            v47 = a3 == 0LL;
          sub_180479388(a1, Src, v47);
        }
        goto LABEL_105;
      }
      a3 = v68;
    }
    sub_180009300(dword_1806DB900, 1u);
    if ( (unsigned __int64)a3 < 0x10000 )
    {
      v25 = sub_1804772C0(&v69, a1, v6, a3, a5, &Src);
    }
    else
    {
      v25 = (*(__int64 (__fastcall **)(_QWORD *, WCHAR *, __int64))(*a1 + 96LL))(a1, psz, 260LL);
      sub_180471A60(&ppwsz);
      v26 = ppwsz;
      if ( ppwsz )
      {
        v25 = SHStrDupW(psz, ppwsz);
        v24 = 0LL;
        if ( v25 >= 0 )
        {
          pv = 0LL;
          p_pv = &pv;
          v62 = 0LL;
          LOBYTE(v63) = 1;
          v25 = sub_180472888((__int64)v26, a3, &v62);
          if ( (_BYTE)v63 )
          {
            v27 = *p_pv;
            *p_pv = (LPVOID)v62;
            if ( v27 )
              CoTaskMemFree(v27);
          }
          if ( v25 >= 0 )
            v25 = sub_1804772C0(&v69, a1, v6, pv, a5, &Src);
          v24 = pv;
          pv = 0LL;
          if ( v24 )
            CoTaskMemFree(v24);
        }
      }
      if ( v26 )
        sub_180471D88((LPVOID *)v26);
    }
    goto LABEL_45;
  }
  v25 = -2147024882;
LABEL_107:
  CoTaskMemFree(v53);
  CoTaskMemFree(v59);
  sub_1801BBEA8(&v52, 0LL);
  v48 = (unsigned int)v25;
  if ( v6 && !a3 && v25 == -2147023728 )
    v48 = 0LL;
  sub_1804783C8(v81, v48);
  sub_1800088E0((LPVOID *)&v69);
  if ( v52 )
  {
    v59 = v52;
    v53 = sub_1800B8BD0;
    sub_18011D678((__int64 (__fastcall **)(_QWORD))&v53, &v59);
  }
  sub_1800CEB20(&v54);
  CoTaskMemFree(v10);
  sub_180471D10((__int64)v81);
  return (unsigned int)v25;
}
