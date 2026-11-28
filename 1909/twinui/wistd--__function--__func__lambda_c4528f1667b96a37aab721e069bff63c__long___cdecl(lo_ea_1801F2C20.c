/*
 * XREFs of wistd::__function::__func__lambda_c4528f1667b96a37aab721e069bff63c__long___cdecl(long_IInspectable__)_::__move @ 0x1801F2C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::__function::__func__lambda_c4528f1667b96a37aab721e069bff63c__long___cdecl_long_IInspectable____::__move(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  _QWORD *v3; // rdx
  __int64 result; // rax

  v2 = a1 + 8;
  *a2 = off_18047A008;
  v3 = a2 + 1;
  *v3 = 0LL;
  if ( v3 != (_QWORD *)v2 )
  {
    *v3 = *(_QWORD *)v2;
    *(_QWORD *)v2 = 0LL;
  }
  *(_OWORD *)(v3 + 1) = *(_OWORD *)(v2 + 8);
  result = *(unsigned int *)(v2 + 24);
  *((_DWORD *)v3 + 6) = result;
  return result;
}
