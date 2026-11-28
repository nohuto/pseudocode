/*
 * XREFs of ?UpdateProgress@CProgressDialog@@UEAAJ_K00000@Z @ 0x1803D2CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateItemName@CProgressDialog@@AEAAJXZ @ 0x1803D7030 (-_UpdateItemName@CProgressDialog@@AEAAJXZ.c)
 *     McTemplateU0xxxxxx_EtwEventWriteTransfer @ 0x1803D81B8 (McTemplateU0xxxxxx_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CProgressDialog::UpdateProgress(
        CProgressDialog *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7)
{
  int v11; // esi
  int v12; // eax
  _QWORD *v13; // rax
  void *v14; // rdi
  __int64 v16; // [rsp+40h] [rbp-48h] BYREF

  v11 = -2147418113;
  if ( *((_DWORD *)this + 44) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0xxxxxx_EtwEventWriteTransfer((_DWORD)this, a2, a2, a3, a4, a5, a6, a7);
    v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 10) + 24LL))(
            *((_QWORD *)this + 10),
            a2,
            a3);
    v11 = v12;
    if ( !*((_DWORD *)this + 50) && a3 )
      *((_DWORD *)this + 50) = 1;
    if ( v12 >= 0 )
    {
      if ( *((_QWORD *)this + 13) )
      {
        v11 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 10) + 48LL))(
                *((_QWORD *)this + 10),
                &v16);
        if ( v11 >= 0 && (unsigned __int64)(v16 - *((_QWORD *)this + 37)) > 0xFA )
        {
          *((_QWORD *)this + 37) = v16;
          v13 = operator new(0x20uLL);
          v14 = v13;
          if ( v13 )
          {
            *v13 = a4;
            v13[1] = a5;
            v13[2] = a6;
            v13[3] = a7;
            if ( !PostMessageW(*((HWND *)this + 13), 0x8002u, 0LL, (LPARAM)v13) )
              CZeroInitNew::operator delete(v14, (const struct std::nothrow_t *)0x20);
          }
          CProgressDialog::_UpdateItemName(this);
        }
      }
    }
  }
  return (unsigned int)v11;
}
