/*
 * XREFs of ?OnMenuCommand@CDUIViewFrame@@UEAAJK@Z @ 0x180380220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUIViewFrame::OnMenuCommand(CDUIViewFrame *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 24);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 80LL))(v1);
  else
    return 2147500037LL;
}
