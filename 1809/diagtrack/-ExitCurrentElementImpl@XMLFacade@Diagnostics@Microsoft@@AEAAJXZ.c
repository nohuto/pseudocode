/*
 * XREFs of ?ExitCurrentElementImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021E6BC
 * Callers:
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::XMLFacade::ExitCurrentElementImpl(Microsoft::Diagnostics::XMLFacade *this)
{
  __int64 result; // rax
  __int64 v3; // rcx
  const char *v4; // r9
  int v5; // eax
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_BYTE *)this + 1) )
  {
    *((_BYTE *)this + 1) = 0;
    return 0LL;
  }
  else
  {
    v3 = *((_QWORD *)this + 6);
    try
    {
      if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 160LL))(v3)
        || (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 160LL))(*((_QWORD *)this + 6))
        && *(_BYTE *)this )
      {
        while ( 1 )
        {
          v5 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 6) + 48LL))(
                 *((_QWORD *)this + 6),
                 (char *)this + 4);
          v6 = v5;
          if ( v5 < 0 )
            break;
          if ( *((_DWORD *)this + 1) == 15 )
            goto LABEL_11;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v5);
        result = v6;
      }
      else
      {
        *(_BYTE *)this = 1;
LABEL_11:
        result = 0LL;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x14A,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                             v4);
    }
  }
  return result;
}
