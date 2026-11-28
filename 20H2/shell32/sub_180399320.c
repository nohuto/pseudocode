/*
 * XREFs of sub_180399320 @ 0x180399320
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007A3A4 @ 0x18007A3A4 (sub_18007A3A4.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_18038FDD0 @ 0x18038FDD0 (sub_18038FDD0.c)
 *     sub_180393FBC @ 0x180393FBC (sub_180393FBC.c)
 *     sub_1803970B8 @ 0x1803970B8 (sub_1803970B8.c)
 */

__int64 __fastcall sub_180399320(_WORD **lpMem, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  HRESULT Instance; // eax
  int v7; // eax
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  LPVOID ppv[2]; // [rsp+38h] [rbp-20h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)lpMem, &stru_180621560, a3, 1u, (PEVENT_DATA_DESCRIPTOR)ppv);
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
    sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 12), 0xA0u, (__int64)&unk_180638AE0);
  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    if ( sub_1803970B8() )
    {
      Instance = CoCreateInstance(&stru_180602100, 0LL, 1u, &stru_180638AC0, ppv);
      if ( Instance < 0 )
      {
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
          sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0xA2u, (__int64)&unk_180638AE0, Instance);
      }
      else
      {
        if ( (**(int (__fastcall ***)(_WORD *, const IID *, __int64 *))lpMem[2])(lpMem[2], &stru_1805F5510, &v9) >= 0 )
        {
          v7 = sub_180393FBC((__int64)ppv[0], (__int64)lpMem, v9, lpMem[3]);
          if ( v7 < 0 )
          {
            if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
              sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0xA1u, (__int64)&unk_180638AE0, v7);
          }
          else
          {
            sub_18007A3A4(&xmmword_18060A7E8, 3);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
      }
    }
    else if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 2) != 0 )
    {
      sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 12), 0xA3u, (__int64)&unk_180638AE0);
    }
    CoUninitialize();
  }
  if ( lpMem )
    sub_18038FDD0(lpMem);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &stru_1806225E0, v5, 1u, (PEVENT_DATA_DESCRIPTOR)ppv);
  return 0LL;
}
