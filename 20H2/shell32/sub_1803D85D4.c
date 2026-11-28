/*
 * XREFs of sub_1803D85D4 @ 0x1803D85D4
 * Callers:
 *     sub_1803D2750 @ 0x1803D2750 (sub_1803D2750.c)
 *     sub_1803D4BC0 @ 0x1803D4BC0 (sub_1803D4BC0.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803D6578 @ 0x1803D6578 (sub_1803D6578.c)
 */

int __fastcall sub_1803D85D4(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v4; // rax
  HMODULE v5; // rcx
  HWND v6; // rax
  const unsigned __int16 **v7; // rdi
  _DWORD *v8; // rax
  UINT v9; // edx
  DWORD v10; // ecx
  void *v11; // rbx
  void *Src; // [rsp+20h] [rbp-258h]
  HLOCAL hMem; // [rsp+30h] [rbp-248h] BYREF
  _BYTE v15[24]; // [rsp+38h] [rbp-240h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-228h] BYREF

  if ( (qword_1806DA480 & 0x1000) != 0 )
    sub_1800C9170(a1, &stru_180621E80, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v15);
  v4 = *(_DWORD **)(a1 + 256);
  if ( v4[31] )
  {
LABEL_8:
    if ( v4[44] )
    {
      v4[33] = 1;
      v4 = *(_DWORD **)(a1 + 256);
    }
    goto LABEL_10;
  }
  if ( v4[44] )
  {
    if ( !v4[38] )
    {
      v5 = hInstance;
      v4[31] = 1;
      if ( (int)sub_180019B04(
                  v5,
                  32919LL,
                  a3,
                  (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_180024990,
                  Src,
                  (char *)&hMem) >= 0 )
      {
        DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 328), (const unsigned __int16 *)hMem);
        LocalFree(hMem);
      }
      goto LABEL_13;
    }
    goto LABEL_8;
  }
LABEL_10:
  v4[31] = 1;
  *(_DWORD *)(*(_QWORD *)(a1 + 256) + 136LL) = 1;
  PostMessageW(*(HWND *)(*(_QWORD *)(a1 + 256) + 104LL), 0x8007u, 0LL, 0LL);
  v6 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 328) + 360LL))(*(_QWORD *)(a1 + 328));
  EnableWindow(v6, 0);
  v7 = (const unsigned __int16 **)(a1 + 600);
  if ( !*(_QWORD *)(a1 + 600) )
  {
    LoadStringW(hInstance, 0x8094u, Buffer, 260);
    sub_1800A6FD0((volatile __int64 *)(a1 + 600), Buffer);
  }
  sub_1803D6578((DirectUI::Element *)a1, 0, &word_1805F68C8, 0);
  sub_1803D6578((DirectUI::Element *)a1, 1, &word_1805F68C8, 0);
  sub_1803D6578((DirectUI::Element *)a1, 2, *v7, 0);
  SetWindowTextW(*(HWND *)(a1 + 280), *v7);
LABEL_13:
  v8 = *(_DWORD **)(a1 + 256);
  v9 = v8[41];
  if ( v9 )
  {
    v10 = v8[40];
    if ( v10 != -1 )
    {
      PostThreadMessageW(v10, v9, 0LL, 0LL);
      v8 = OpenThread(1u, 0, *(_DWORD *)(*(_QWORD *)(a1 + 256) + 160LL));
      v11 = v8;
      if ( v8 )
      {
        LODWORD(v8) = SHCreateThread(sub_1803D8940, v8, 8u, 0LL);
        if ( !(_DWORD)v8 )
          LODWORD(v8) = CloseHandle(v11);
      }
    }
  }
  return (int)v8;
}
