/*
 * XREFs of ?IsSortAscending@@YAHPEAUIResultShape@@@Z @ 0x1801EB198
 * Callers:
 *     ?IResultShape_GetGroupBy@@YAXPEAUIResultShape@@PEAU_tagpropertykey@@PEAH@Z @ 0x1801E9DC0 (-IResultShape_GetGroupBy@@YAXPEAUIResultShape@@PEAU_tagpropertykey@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsSortAscending(struct IResultShape *a1)
{
  unsigned int v1; // ebx
  unsigned int v2; // edi
  __int64 v4; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v5[20]; // [rsp+28h] [rbp-30h] BYREF
  int v6; // [rsp+3Ch] [rbp-1Ch]

  v1 = 1;
  v2 = 0;
  if ( (*(int (__fastcall **)(struct IResultShape *, GUID *, __int64 *))(*(_QWORD *)a1 + 80LL))(
         a1,
         &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
         &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v4 + 32LL))(v4, 0LL, v5) >= 0 )
    {
      LOBYTE(v2) = v6 == 1;
      v1 = v2;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
