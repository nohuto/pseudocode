/*
 * XREFs of ?_UnpublishHomegroupShareItem@CWSDPublisher@@AEAAJPEAUIShellItem@@PEAUIUsersFilesDescription@@@Z @ 0x1802FDA6C
 * Callers:
 *     ?_UnpublishFromHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@K@Z @ 0x1802FD918 (-_UnpublishFromHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180174454 (WPP_SF_d.c)
 *     ?IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAUIPublishedItemDescription@@@Z @ 0x1802F8300 (-IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAU.c)
 */

__int64 __fastcall CWSDPublisher::_UnpublishHomegroupShareItem(
        CWSDPublisher *this,
        struct IShellItem *a2,
        struct IUsersFilesDescription *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( (unsigned int)IsPublishedAlready((__int64)a3, 0, a2, &v6) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(struct IUsersFilesDescription *, __int64))(*(_QWORD *)a3 + 96LL))(a3, v6);
    if ( v4 < 0
      && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x59u,
        (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
        v4);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
