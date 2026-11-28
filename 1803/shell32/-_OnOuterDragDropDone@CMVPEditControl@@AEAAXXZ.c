/*
 * XREFs of ?_OnOuterDragDropDone@CMVPEditControl@@AEAAXXZ @ 0x18029F944
 * Callers:
 *     ?_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x18029FA64 (-_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x18029BE90 (-Release@CMVPToken@@UEAAKXZ.c)
 *     ?_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18029DEE0 (-_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 */

void __fastcall CMVPEditControl::_OnOuterDragDropDone(CMVPEditControl *this)
{
  char v1; // al
  __int64 v3; // rsi
  LONG cpMin; // ebx
  __int64 v5; // rcx
  struct _charrange v6; // [rsp+38h] [rbp-19h] BYREF
  CMVPToken *v7; // [rsp+40h] [rbp-11h] BYREF
  _DWORD v8[6]; // [rsp+48h] [rbp-9h] BYREF
  __int64 v9; // [rsp+60h] [rbp+Fh]

  v1 = *((_BYTE *)this + 704);
  if ( (v1 & 2) == 0 )
  {
    v3 = *((_QWORD *)this + 56);
    *((_BYTE *)this + 704) = v1 | 2;
    CMVPEditControl::_GetTokenSelRange((HWND *)this, &v6);
    cpMin = v6.cpMin;
    if ( v3 != v6 && v6.cpMin < v6.cpMax )
    {
      do
      {
        memset_0(v8, 0, 0x48uLL);
        v5 = *((_QWORD *)this + 49);
        v8[0] = 72;
        if ( (*(int (__fastcall **)(__int64, _QWORD, _DWORD *, __int64))(*(_QWORD *)v5 + 48LL))(
               v5,
               (unsigned int)cpMin,
               v8,
               1LL) >= 0 )
        {
          if ( (**(int (__fastcall ***)(__int64, GUID *, CMVPToken **))v9)(
                 v9,
                 &GUID_0437398f_f6d6_4749_b798_9a0838eb72c3,
                 &v7) >= 0 )
          {
            *((_DWORD *)v7 + 11) = 1;
            CMVPToken::Release(v7);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        ++cpMin;
      }
      while ( cpMin < v6.cpMax );
    }
    *((_BYTE *)this + 704) &= ~2u;
  }
}
