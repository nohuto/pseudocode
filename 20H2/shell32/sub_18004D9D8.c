/*
 * XREFs of sub_18004D9D8 @ 0x18004D9D8
 * Callers:
 *     sub_1800051D0 @ 0x1800051D0 (sub_1800051D0.c)
 *     sub_1800504D0 @ 0x1800504D0 (sub_1800504D0.c)
 *     sub_1800D0230 @ 0x1800D0230 (sub_1800D0230.c)
 *     sub_18041B5D0 @ 0x18041B5D0 (sub_18041B5D0.c)
 *     sub_18051AA0C @ 0x18051AA0C (sub_18051AA0C.c)
 * Callees:
 *     sub_180050844 @ 0x180050844 (sub_180050844.c)
 *     sub_180052C20 @ 0x180052C20 (sub_180052C20.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18004D9D8(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // ebx
  _WORD *v7; // rcx
  __int16 *v8; // rdi
  __int16 v9; // r15
  LPVOID v10; // r12
  LPVOID v11; // r13
  int v12; // r14d
  __int64 v13; // rcx
  _WORD *v15; // rax
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  LPVOID v18; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 1;
  v18 = 0LL;
  v6 = -2147467262;
  if ( a1 )
  {
    v6 = sub_180050844(a1, &v18);
    if ( v6 < 0 )
    {
      v6 = sub_1800C8618(a1, &unk_1805F4658, &v16);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v16 + 40LL))(v16, &v18);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
  }
  if ( v6 >= 0 )
  {
    pv = 0LL;
    v6 = -2147467262;
    if ( a2 )
    {
      v6 = sub_180050844(a2, &pv);
      if ( v6 < 0 )
      {
        v6 = sub_1800C8618(a2, &unk_1805F4658, &v16);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v16 + 40LL))(v16, &pv);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
      }
    }
    if ( v6 >= 0 )
    {
      v7 = v18;
      v8 = (__int16 *)pv;
      while ( v7 )
      {
        if ( !*v7 || !v8 || !*v8 )
        {
          if ( *v7 )
            goto LABEL_19;
          break;
        }
        v7 = (_WORD *)((char *)v7 + (unsigned __int16)*v7);
        v8 = (__int16 *)((char *)v8 + (unsigned __int16)*v8);
      }
      v9 = *v8;
      v16 = 0LL;
      *v8 = 0;
      v10 = pv;
      v11 = v18;
      v12 = STORAGE_SHGetDesktopFolderWorker(&v16);
      if ( v12 >= 0 )
        v12 = sub_180052C20(v16, 0x10000000LL, v11, v10, 0LL);
      v13 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      if ( !v12 )
      {
        *v8 = v9;
        if ( v9 )
        {
          *a3 = 8;
          v15 = (__int16 *)((char *)v8 + (unsigned __int16)*v8);
          if ( !v15 || !*v15 )
            *a3 = 12;
        }
        else
        {
          *a3 = 2;
        }
      }
LABEL_19:
      CoTaskMemFree(pv);
    }
    CoTaskMemFree(v18);
  }
  return (unsigned int)v6;
}
