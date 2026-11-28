/*
 * XREFs of ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x1800A86DC
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1800A7E70 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details_abi::UsageIndexProperty::UpdateCount(
        wil::details_abi::UsageIndexProperty *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _DWORD *v4; // r8
  char v5; // al
  _WORD *v6; // rax

  v4 = (_DWORD *)((char *)this + 4);
  if ( *((_DWORD *)this + 1) != (_DWORD)a2 )
  {
    v5 = *((_BYTE *)this + 2);
    *v4 = a2;
    if ( v5 == 1 )
    {
      v6 = (_WORD *)*((_QWORD *)this + 2);
      if ( v6 )
      {
        *v6 = a2;
      }
      else
      {
        *(_DWORD *)_o__errno(this, a2, v4, a4) = 22;
        invalid_parameter_noinfo();
      }
    }
    else if ( v5 == 2 )
    {
      memcpy_s(*((void *const *)this + 2), 4uLL, v4, 4uLL);
    }
  }
}
