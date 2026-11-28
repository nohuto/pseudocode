/*
 * XREFs of ?CopyTo@CByteStream@@UEAAJPEAV1@PEAX@Z @ 0x1801E2630
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     _alloca_probe @ 0x180023AC0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_D @ 0x1801E2EF0 (WPP_SF_D.c)
 */

__int64 __fastcall CByteStream::CopyTo(CByteStream *this, struct CByteStream *a2, void *a3)
{
  unsigned __int64 v6; // rbp
  int v7; // ebx
  CString *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r9
  unsigned int v12; // [rsp+30h] [rbp-1048h] BYREF
  _DWORD v13[3]; // [rsp+34h] [rbp-1044h] BYREF
  _BYTE v14[4096]; // [rsp+40h] [rbp-1038h] BYREF

  v6 = 0LL;
  v12 = 0;
  v13[0] = 0;
  memset_0(v14, 0, sizeof(v14));
  v7 = (*(__int64 (__fastcall **)(CByteStream *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this + 24LL))(this, 0LL, 0LL, 0LL);
  if ( v7 >= 0 )
  {
    while ( 1 )
    {
      if ( v6 >= (*(__int64 (__fastcall **)(CByteStream *))(*(_QWORD *)this + 40LL))(this) )
        return 0;
      if ( a3 && !WaitForSingleObject(a3, 0) )
      {
        v7 = -2147467260;
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        {
          v9 = 11LL;
          v10 = 2147500036LL;
          goto LABEL_6;
        }
        return (unsigned int)v7;
      }
      v7 = (*(__int64 (__fastcall **)(CByteStream *, _BYTE *, __int64, unsigned int *, void *))(*(_QWORD *)this + 8LL))(
             this,
             v14,
             4096LL,
             &v12,
             a3);
      if ( v7 < 0 )
        break;
      v7 = (*(__int64 (__fastcall **)(struct CByteStream *, _BYTE *, _QWORD, _DWORD *, void *))(*(_QWORD *)a2 + 16LL))(
             a2,
             v14,
             v12,
             v13,
             a3);
      if ( v7 < 0 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v9 = 13LL;
          goto LABEL_5;
        }
        return (unsigned int)v7;
      }
      v6 += v12;
    }
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v9 = 12LL;
      goto LABEL_5;
    }
  }
  else
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v9 = 10LL;
LABEL_5:
      v10 = (unsigned int)v7;
LABEL_6:
      WPP_SF_D(*((_QWORD *)v8 + 2), v9, &WPP_614a349a85ee36edf0e27a84e652a12f_Traceguids, v10);
    }
  }
  return (unsigned int)v7;
}
