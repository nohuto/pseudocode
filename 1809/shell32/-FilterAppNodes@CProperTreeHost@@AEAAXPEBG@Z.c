/*
 * XREFs of ?FilterAppNodes@CProperTreeHost@@AEAAXPEBG@Z @ 0x1803F6164
 * Callers:
 *     ?Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1800A2F30 (-Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?ClearAppNodesFilter@CProperTreeHost@@AEAAXXZ @ 0x1803F60AC (-ClearAppNodesFilter@CProperTreeHost@@AEAAXXZ.c)
 */

void __fastcall CProperTreeHost::FilterAppNodes(CProperTreeHost *this, const unsigned __int16 *a2)
{
  unsigned __int64 v4; // rbp
  __int64 v5; // rdi
  __int64 v6; // rdx
  unsigned __int64 v7; // r14
  __int64 v8; // rsi
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rcx
  const WCHAR *v12; // rcx
  int v13; // eax
  _BYTE v14[8]; // [rsp+30h] [rbp-48h] BYREF

  if ( *a2 )
  {
    v4 = 0LL;
    if ( *((_QWORD *)this + 74) )
    {
      v5 = 0LL;
      do
      {
        v6 = *((_QWORD *)this + 73);
        v7 = 0LL;
        if ( *(_QWORD *)(v5 + v6 + 16) )
        {
          v8 = 0LL;
          while ( 1 )
          {
            v9 = *(_QWORD *)(v5 + v6 + 8);
            v10 = *(_QWORD *)(v8 + v9 + 8);
            if ( v10 == -1 )
            {
              v11 = *(_QWORD *)(v8 + v9);
              if ( v11 )
              {
                do
                  ++v10;
                while ( *(_WORD *)(v11 + 2 * v10) );
              }
              else
              {
                LODWORD(v10) = 0;
              }
            }
            v12 = &pszStart;
            if ( *(_QWORD *)(v8 + v9) )
              v12 = *(const WCHAR **)(v8 + v9);
            v13 = CompareStringOrdinal(v12, v10, a2, -(a2 != 0LL), 0);
            v6 = *((_QWORD *)this + 73);
            if ( v13 == 2 )
              break;
            ++v7;
            v8 += 24LL;
            if ( v7 >= *(_QWORD *)(v5 + v6 + 16) )
              goto LABEL_16;
          }
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 52) + 96LL))(
                 *((_QWORD *)this + 52),
                 *(_QWORD *)(v5 + v6),
                 0LL,
                 v14) < 0 )
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 52) + 48LL))(
              *((_QWORD *)this + 52),
              *(_QWORD *)(*((_QWORD *)this + 73) + v5),
              0LL,
              0LL,
              0LL);
        }
        else
        {
LABEL_16:
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 52) + 64LL))(
            *((_QWORD *)this + 52),
            *(_QWORD *)(v5 + v6));
        }
        ++v4;
        v5 += 40LL;
      }
      while ( v4 < *((_QWORD *)this + 74) );
    }
  }
  else
  {
    CProperTreeHost::ClearAppNodesFilter(this);
  }
}
