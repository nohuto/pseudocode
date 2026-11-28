/*
 * XREFs of sub_18034C36C @ 0x18034C36C
 * Callers:
 *     sub_180347360 @ 0x180347360 (sub_180347360.c)
 *     sub_1803478B0 @ 0x1803478B0 (sub_1803478B0.c)
 *     sub_180348750 @ 0x180348750 (sub_180348750.c)
 *     sub_180348880 @ 0x180348880 (sub_180348880.c)
 *     sub_18034AD10 @ 0x18034AD10 (sub_18034AD10.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F3C44 @ 0x1801F3C44 (sub_1801F3C44.c)
 *     sub_180348EE8 @ 0x180348EE8 (sub_180348EE8.c)
 *     sub_18034A9C0 @ 0x18034A9C0 (sub_18034A9C0.c)
 *     sub_18034B420 @ 0x18034B420 (sub_18034B420.c)
 *     sub_18034B6B4 @ 0x18034B6B4 (sub_18034B6B4.c)
 *     sub_18034CCCC @ 0x18034CCCC (sub_18034CCCC.c)
 *     sub_18034D190 @ 0x18034D190 (sub_18034D190.c)
 *     sub_18034DCF0 @ 0x18034DCF0 (sub_18034DCF0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18034C36C(__int64 a1, int a2, FILETIME *a3, void **a4)
{
  int v8; // esi
  _QWORD *v9; // rbx
  const WCHAR *v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rdx
  OLECHAR *v15; // rcx
  OLECHAR v16; // ax
  OLECHAR *v17; // rax
  int *v18; // rax
  int v19; // ecx
  __int64 v20; // rax
  _DWORD *v21; // rax
  _DWORD *v23; // rax
  int *v25; // rax
  int v26; // r8d
  int v27; // r8d
  int v28; // r10d
  int v29; // r9d
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v33; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v35; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v36[24]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v37; // [rsp+88h] [rbp-78h]
  __int128 v38; // [rsp+98h] [rbp-68h]
  __int64 v39; // [rsp+A8h] [rbp-58h]
  OLECHAR v40[56]; // [rsp+B0h] [rbp-50h] BYREF
  char v41[528]; // [rsp+120h] [rbp+20h] BYREF

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = sub_180040F50(0x20uLL);
  v33 = v9;
  if ( v9 )
  {
    *v9 = &off_1805BD698;
    *((_DWORD *)v9 + 2) = 1;
    v9[2] = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v8 = sub_180348EE8((__int64)v9);
    if ( v8 < 0 )
    {
LABEL_72:
      sub_18034A9C0((__int64)v9);
      return (unsigned int)v8;
    }
    if ( *(_DWORD *)(a1 + 576) )
      v10 = *(const WCHAR **)(a1 + 584);
    else
      v10 = (const WCHAR *)(a1 + 48);
    v11 = *(_QWORD *)(a1 + 584);
    if ( *(_DWORD *)(a1 + 572) )
    {
      *(_OWORD *)v36 = xmmword_18062FC78;
      *(_DWORD *)&v36[16] = 89;
      *(_DWORD *)&v36[20] = 0;
      *(_QWORD *)&v37 = 0LL;
      if ( (int)DevGetObjectProperties(2LL, v11, 4LL) >= 0 )
      {
        v12 = v32;
        if ( (_DWORD)pv == 1 && *(_DWORD *)(v32 + 16) == 89 )
        {
          v13 = *(_QWORD *)v32 - 0x4ACA104A78C34FC8LL;
          if ( *(_QWORD *)v32 == 0x4ACA104A78C34FC8LL )
            v13 = *(_QWORD *)(v32 + 8) - 0x576E99524D52A49ELL;
          if ( !v13 && *(_DWORD *)(v32 + 32) == 13 )
          {
            memset(v40, 0, 0x68uLL);
            v14 = 52LL;
            v15 = v40;
            do
            {
              if ( v14 == -2147483594 )
                break;
              v16 = *(OLECHAR *)((char *)v15 + (char *)L"ExperienceID:" - (char *)v40);
              if ( !v16 )
                break;
              *v15++ = v16;
              --v14;
            }
            while ( v14 );
            v17 = v15 - 1;
            if ( v14 )
              v17 = v15;
            *v17 = 0;
            if ( v14 && StringFromGUID2(*(const GUID *const *)(v12 + 40), &v40[13], 39) >= 0 )
              sub_18034B420((__int64)v9, (__int64)v40, (__int64)v10, 0, a2, (__int64)a3);
          }
        }
        DevFreeObjectProperties((unsigned int)pv);
      }
    }
    if ( *(_DWORD *)(a1 + 568) )
    {
      sub_18034B420((__int64)v9, *(_QWORD *)(a1 + 40), (__int64)v10, 0, a2, (__int64)a3);
LABEL_52:
      sub_18034B6B4((__int64)v9, L"MSTakeNoAction", v10, 0, a2, a3, 0LL);
      if ( a2 )
        sub_18034B6B4((__int64)v9, L"MSPromptEachTime", v10, 0, a2, a3, 0LL);
      if ( (int)sub_18034D190(*(_QWORD *)(a1 + 584), &v33) >= 0 )
      {
        sub_18034B6B4((__int64)v9, (const WCHAR *)v33, v10, 0, a2, a3, 0LL);
        CoTaskMemFree(v33);
      }
      v8 = QISearch(v9, &stru_1805ADCB0, &stru_18060F6F8, a4);
      if ( v8 >= 0 && !a2 )
      {
        v21 = *(_DWORD **)(a1 + 592);
        if ( !(v21 ? *v21 : 0) )
        {
          v23 = *(_DWORD **)(a1 + 600);
          if ( !(v23 ? *v23 : 0) )
          {
            v25 = (int *)v9[2];
            if ( v25 )
              v26 = *v25;
            else
              v26 = 0;
            if ( v26 > 0 || *((_DWORD *)v9 + 7) )
            {
              *(_DWORD *)v36 = 0;
              *(_OWORD *)&v36[8] = 0LL;
              v37 = 0LL;
              v38 = 0LL;
              v39 = 0LL;
              sub_1801F3C44((__int64)v36, (const wchar_t *)(a1 + 48));
              LODWORD(v37) = v27;
              *(_DWORD *)&v36[16] = 1;
              LODWORD(v38) = v28;
              DWORD2(v37) = 1;
              LODWORD(v39) = v29;
              DWORD2(v38) = 1;
              WinSqmAddToStream(0LL, 5131LL, 4LL, v36);
            }
          }
        }
      }
      goto LABEL_72;
    }
    v33 = 0LL;
    if ( (int)QuerySourceCreateFromKey(
                -2147483646LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\DeviceHandlers",
                0LL,
                &unk_1805F3FA8,
                &v33) >= 0 )
    {
      v32 = 0LL;
      v34 = 0LL;
      if ( (int)sub_180056860(v41, 260LL, (const char *)L"%s\\EventHandlers\\DeviceArrival", *(_QWORD *)(a1 + 16)) >= 0
        && (*(int (__fastcall **)(LPVOID, char *, __int64 *))(*(_QWORD *)v33 + 80LL))(v33, v41, &v32) >= 0
        && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v32 + 24LL))(v32, &v34) >= 0 )
      {
        v35 = 0LL;
        sub_18034CCCC(a1, &v35);
        while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v34 + 24LL))(v34, 1LL, &pv) )
        {
          v18 = *(int **)(a1 + 592);
          if ( v18 )
            v19 = *v18;
          else
            v19 = 0;
          if ( (!v19 || (unsigned int)sub_18034DCF0((LPCWCH)pv)) && !(unsigned int)sub_18034DCF0((LPCWCH)pv) )
          {
            if ( a2
              || (*(int (__fastcall **)(__int64, _QWORD, LPVOID, _BYTE *))(*(_QWORD *)v32 + 48LL))(v32, 0LL, pv, v36) < 0 )
            {
              *(IID *)v36 = stru_180602260;
LABEL_48:
              sub_18034B420((__int64)v9, (__int64)pv, (__int64)v10, 0, a2, (__int64)a3);
              goto LABEL_49;
            }
            v20 = v35 - *(_QWORD *)v36;
            if ( (_QWORD)v35 == *(_QWORD *)v36 )
              v20 = *((_QWORD *)&v35 + 1) - *(_QWORD *)&v36[8];
            if ( !v20 )
              goto LABEL_48;
          }
LABEL_49:
          CoTaskMemFree(pv);
        }
      }
      sub_1800E2310(&v34);
      sub_1800E2310(&v32);
    }
    sub_1800E2310((__int64 *)&v33);
    goto LABEL_52;
  }
  return (unsigned int)v8;
}
