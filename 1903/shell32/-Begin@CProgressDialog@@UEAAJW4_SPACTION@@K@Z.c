/*
 * XREFs of ?Begin@CProgressDialog@@UEAAJW4_SPACTION@@K@Z @ 0x18039D130
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?SetTitle@CProgressDialog@@UEAAJPEBG@Z @ 0x18039E950 (-SetTitle@CProgressDialog@@UEAAJPEBG@Z.c)
 *     ?_BeginAction@CProgressDialog@@AEAAJK@Z @ 0x18039F13C (-_BeginAction@CProgressDialog@@AEAAJK@Z.c)
 */

__int64 __fastcall CProgressDialog::Begin(CProgressDialog *this, enum _SPACTION a2, unsigned int a3)
{
  __int64 v4; // rsi
  int v6; // edi
  HWND v7; // rcx
  UINT v8; // edx
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  v4 = a2;
  if ( *((_DWORD *)this + 36) || !*((_DWORD *)this + 35) || *((_DWORD *)this + 34) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    if ( !*((_QWORD *)this + 7) )
      IUnknown_GetWindow(*((IUnknown **)this + 2), (HWND *)this + 7);
    v6 = CProgressDialog::_BeginAction((CProgressDialog *)((char *)this - 40), a3);
    if ( v6 >= 0 )
    {
      v7 = (HWND)*((_QWORD *)this + 8);
      *((_DWORD *)this + 33) = v4;
      PostMessageW(v7, 0x8004u, 0LL, 0LL);
      if ( !*((_QWORD *)this + 25) )
      {
        v8 = *((_DWORD *)&unk_18060FBE8 + 4 * v4);
        if ( v8 != -1 )
        {
          LoadStringW(g_hinst, v8, Buffer, 64);
          return (unsigned int)CProgressDialog::SetTitle((CProgressDialog *)((char *)this - 32), Buffer);
        }
      }
    }
  }
  return (unsigned int)v6;
}
