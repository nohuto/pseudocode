/*
 * XREFs of sub_180005070 @ 0x180005070
 * Callers:
 *     sub_180003498 @ 0x180003498 (sub_180003498.c)
 *     sub_180004914 @ 0x180004914 (sub_180004914.c)
 *     SHGetAttributesFromDataObject @ 0x180004C50 (SHGetAttributesFromDataObject.c)
 *     sub_180004E8C @ 0x180004E8C (sub_180004E8C.c)
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_1800B1BB0 @ 0x1800B1BB0 (sub_1800B1BB0.c)
 *     sub_1801E6984 @ 0x1801E6984 (sub_1801E6984.c)
 *     sub_1801F023C @ 0x1801F023C (sub_1801F023C.c)
 *     sub_1801F5B80 @ 0x1801F5B80 (sub_1801F5B80.c)
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 *     sub_18021D1F0 @ 0x18021D1F0 (sub_18021D1F0.c)
 *     sub_180250B48 @ 0x180250B48 (sub_180250B48.c)
 *     sub_1802CBAD8 @ 0x1802CBAD8 (sub_1802CBAD8.c)
 *     sub_1802F4C80 @ 0x1802F4C80 (sub_1802F4C80.c)
 *     sub_1802F4DA0 @ 0x1802F4DA0 (sub_1802F4DA0.c)
 *     sub_1802F7108 @ 0x1802F7108 (sub_1802F7108.c)
 *     sub_180320310 @ 0x180320310 (sub_180320310.c)
 *     sub_180321E50 @ 0x180321E50 (sub_180321E50.c)
 *     sub_1803646C8 @ 0x1803646C8 (sub_1803646C8.c)
 *     sub_1803660A0 @ 0x1803660A0 (sub_1803660A0.c)
 *     sub_1804345C0 @ 0x1804345C0 (sub_1804345C0.c)
 *     sub_180435C70 @ 0x180435C70 (sub_180435C70.c)
 *     sub_180437448 @ 0x180437448 (sub_180437448.c)
 *     sub_1804A3144 @ 0x1804A3144 (sub_1804A3144.c)
 *     sub_1804B8B0C @ 0x1804B8B0C (sub_1804B8B0C.c)
 *     sub_1804FBF50 @ 0x1804FBF50 (sub_1804FBF50.c)
 *     sub_18052EAB8 @ 0x18052EAB8 (sub_18052EAB8.c)
 *     sub_18053DE50 @ 0x18053DE50 (sub_18053DE50.c)
 *     sub_18054BF80 @ 0x18054BF80 (sub_18054BF80.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180005070(__int64 *a1, __int16 a2, const void *a3, unsigned int a4)
{
  int v8; // edi
  HGLOBAL v9; // rax
  void *v10; // rbx
  __int64 v11; // rax
  __int64 (__fastcall *v12)(__int64 *, __int16 *, _DWORD *); // rax
  _DWORD v14[2]; // [rsp+30h] [rbp-78h] BYREF
  void *v15; // [rsp+38h] [rbp-70h]
  __int64 v16; // [rsp+40h] [rbp-68h]
  __int16 v17; // [rsp+48h] [rbp-60h] BYREF
  __int64 v18; // [rsp+50h] [rbp-58h]
  int v19; // [rsp+58h] [rbp-50h]
  int v20; // [rsp+5Ch] [rbp-4Ch]
  int v21; // [rsp+60h] [rbp-48h]

  v8 = -2147024882;
  v9 = GlobalAlloc(0x40u, a4);
  v10 = v9;
  if ( v9 )
  {
    memcpy(v9, a3, a4);
    v11 = *a1;
    v18 = 0LL;
    v20 = -1;
    v14[1] = 0;
    v12 = *(__int64 (__fastcall **)(__int64 *, __int16 *, _DWORD *))(v11 + 56);
    v16 = 0LL;
    v17 = a2;
    v19 = 1;
    v21 = 1;
    v14[0] = 1;
    v15 = v10;
    v8 = v12(a1, &v17, v14);
    if ( v8 < 0 )
      GlobalFree(v10);
  }
  return (unsigned int)v8;
}
