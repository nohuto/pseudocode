/*
 * XREFs of ?DiskActivity@InProcCallbacks@Diagnostics@Microsoft@@QEAAXKKK@Z @ 0x180047F1C
 * Callers:
 *     ?OnUsageChange@SqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004879C (-OnUsageChange@SqliteTable@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x180048F54 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x180154218 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::InProcCallbacks::DiskActivity(
        Microsoft::Diagnostics::InProcCallbacks *this,
        __int64 a2,
        int a3,
        int a4)
{
  __int128 v4; // [rsp+20h] [rbp-19h]
  __int64 v5; // [rsp+30h] [rbp-9h]
  __int64 (__fastcall **v6)(); // [rsp+40h] [rbp+7h] BYREF
  __int128 v7; // [rsp+48h] [rbp+Fh]
  __int64 v8; // [rsp+58h] [rbp+1Fh]
  __int64 (__fastcall ***v9)(); // [rsp+78h] [rbp+3Fh]

  *(_QWORD *)&v4 = this;
  DWORD2(v4) = 0;
  HIDWORD(v4) = a3;
  LODWORD(v5) = a4;
  v6 = off_1801FB6A8;
  v7 = v4;
  v8 = v5;
  v9 = &v6;
  Microsoft::Diagnostics::TpSerialWork::Submit((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 512));
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(&v6);
}
