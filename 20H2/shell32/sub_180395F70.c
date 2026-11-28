/*
 * XREFs of sub_180395F70 @ 0x180395F70
 * Callers:
 *     sub_1803974B8 @ 0x1803974B8 (sub_1803974B8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1801D9BC8 @ 0x1801D9BC8 (sub_1801D9BC8.c)
 *     sub_1801D9DD0 @ 0x1801D9DD0 (sub_1801D9DD0.c)
 *     sub_1803962E0 @ 0x1803962E0 (sub_1803962E0.c)
 *     sub_18039A094 @ 0x18039A094 (sub_18039A094.c)
 *     sub_180558980 @ 0x180558980 (sub_180558980.c)
 *     sub_180563F24 @ 0x180563F24 (sub_180563F24.c)
 *     sub_180564018 @ 0x180564018 (sub_180564018.c)
 */

__int64 __fastcall sub_180395F70(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  int v7; // eax
  void *v8; // rcx
  int v9; // ebx
  LPVOID v10; // rsi
  unsigned int v11; // ebp
  int v12; // eax
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v15[16]; // [rsp+38h] [rbp-40h] BYREF

  *a5 = 0LL;
  v7 = sub_180564018(0LL, &pv);
  v9 = v7;
  if ( v7 < 0 )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x20u, (__int64)&unk_180638AE0, v7);
  }
  else
  {
    v10 = pv;
    v11 = 0;
    do
    {
      if ( v11 >= a3 )
        break;
      v9 = sub_1803962E0(v8, a2, v11, v15);
      if ( v9 < 0 )
      {
        v8 = off_1806D3008;
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
          sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 12), 0x1Fu, (__int64)&unk_180638AE0, v11);
      }
      else
      {
        v12 = sub_180558980(v15, &pv);
        v9 = v12;
        if ( v12 < 0 )
        {
          v8 = off_1806D3008;
          if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
            sub_18039A094(*((_QWORD *)off_1806D3008 + 12), 30LL, &unk_180638AE0, v15, v12);
        }
        else
        {
          v9 = sub_180563F24(v10, pv);
          if ( v9 < 0 && off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
            sub_1801D9DD0(*((_QWORD *)off_1806D3008 + 12), 0x1Du, (__int64)&unk_180638AE0, (const wchar_t *)pv);
          CoTaskMemFree(pv);
        }
      }
      ++v11;
    }
    while ( v9 >= 0 );
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(LPVOID, void *, _QWORD *))v10)(v10, &unk_1805FC9B8, a5);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v9;
}
