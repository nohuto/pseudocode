/*
 * XREFs of sub_18006E164 @ 0x18006E164
 * Callers:
 *     sub_180092D20 @ 0x180092D20 (sub_180092D20.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18006C5C0 @ 0x18006C5C0 (sub_18006C5C0.c)
 *     sub_18006E244 @ 0x18006E244 (sub_18006E244.c)
 *     sub_18006EB70 @ 0x18006EB70 (sub_18006EB70.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18006E164(const FILETIME *a1, const WCHAR *a2)
{
  int v4; // edi
  DWORD v5; // ecx
  __int64 v7[2]; // [rsp+20h] [rbp-29h] BYREF
  _BYTE v8[16]; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v9; // [rsp+40h] [rbp-9h]
  int v10; // [rsp+44h] [rbp-5h]
  FILETIME FileTime2; // [rsp+48h] [rbp-1h] BYREF

  v7[0] = 0LL;
  sub_18001DEC0(v7);
  v4 = sub_18006EB70(a2);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v7[0] + 96LL))(v7[0], v8, 1LL);
    if ( v4 >= 0 )
    {
      if ( !(unsigned __int8)sub_18006E244(a2, &a1[5])
        || CompareFileTime(a1 + 70, &FileTime2)
        || v10
        || a1[71].dwLowDateTime != v9 )
      {
        sub_18006C5C0((__int64)a1);
        if ( v10 || (v5 = v9, v9 >= 0x1312D00) )
        {
          v4 = -2147467259;
        }
        else
        {
          a1[70] = FileTime2;
          a1[71].dwLowDateTime = v5;
        }
      }
      else
      {
        v4 = 1;
      }
    }
  }
  sub_18001DEC0(v7);
  return (unsigned int)v4;
}
