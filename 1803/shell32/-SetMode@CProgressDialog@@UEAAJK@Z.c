/*
 * XREFs of ?SetMode@CProgressDialog@@UEAAJK@Z @ 0x18033A790
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProgressDialog::SetMode(CProgressDialog *this, unsigned int a2)
{
  int v4; // esi
  int v5; // eax
  int v6; // r14d
  unsigned int v7; // ebp
  __int64 v8; // rax
  void (*v9)(void); // rax
  _BYTE *v10; // r9
  _BYTE v12[8]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v13[8]; // [rsp+28h] [rbp-40h] BYREF

  v4 = -2147418113;
  if ( *((_DWORD *)this + 44) )
  {
    v5 = *((_DWORD *)this + 42);
    v6 = 0;
    v7 = 0;
    v4 = 0;
    if ( a2 == v5 )
      goto LABEL_17;
    if ( (((unsigned __int8)a2 ^ (unsigned __int8)v5) & 8) != 0 )
    {
      PostMessageW(*((HWND *)this + 13), 0x8006u, a2, 0LL);
      v8 = **((_QWORD **)this + 10);
      if ( (a2 & 8) != 0 )
        v9 = *(void (**)(void))(v8 + 88);
      else
        v9 = *(void (**)(void))(v8 + 96);
      v9();
    }
    if ( ((*((_BYTE *)this + 168) ^ (unsigned __int8)a2) & 2) != 0 )
    {
      v6 = 1;
      if ( (a2 & 2) == 0 )
        v7 = 1;
    }
    if ( ((*((_BYTE *)this + 168) ^ (unsigned __int8)a2) & 4) != 0 )
    {
      if ( (a2 & 4) != 0 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _BYTE *))(**((_QWORD **)this + 10) + 32LL))(
               *((_QWORD *)this + 10),
               v13,
               v12);
        v10 = v12;
      }
      else
      {
        v10 = 0LL;
      }
      SendMessageW(*((HWND *)this + 13), 0x800Cu, 0LL, (LPARAM)v10);
      v6 = 1;
      SendMessageW(*((HWND *)this + 13), 0x800Du, 0LL, 0LL);
    }
    *((_DWORD *)this + 42) = a2;
    if ( v4 >= 0 )
    {
LABEL_17:
      PostMessageW(*((HWND *)this + 13), 0x8003u, 0LL, v7);
      if ( v6 )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 80LL))(*((_QWORD *)this + 10));
        SendMessageW(*((HWND *)this + 13), 0x800Bu, 0LL, 0LL);
      }
    }
  }
  return (unsigned int)v4;
}
