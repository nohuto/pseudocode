/*
 * XREFs of ?SetKeyInternal@CAssocShellElement@@AEAAJPEBG@Z @ 0x18005C520
 * Callers:
 *     ?SetKey@CAssocShellElement@@UEAAJPEBG@Z @ 0x18005C6B0 (-SetKey@CAssocShellElement@@UEAAJPEBG@Z.c)
 *     ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x18005C6D0 (-SetString@CAssocShellElement@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_InitSource@CAssocApplicationElement@@MEAAJXZ @ 0x1800157C0 (-_InitSource@CAssocApplicationElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x180040CD0 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_InitSource@CAssocSystemExtElement@@MEAAJXZ @ 0x18009C9A0 (-_InitSource@CAssocSystemExtElement@@MEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

signed int __fastcall CAssocShellElement::SetKeyInternal(CAssocShellElement *this, char *a2)
{
  _WORD *v2; // r9
  signed __int64 v3; // r10
  __int64 v5; // r8
  _WORD *v6; // rcx
  __int16 v7; // ax
  _WORD *v8; // rax
  signed int result; // eax
  int (__fastcall *v10)(CAssocProgidElement *); // rax
  unsigned __int64 v11; // r9
  __int64 v12; // [rsp+20h] [rbp-18h]

  v2 = (_WORD *)((char *)this + 64);
  v3 = a2 - ((char *)this + 64);
  v5 = 64LL;
  v6 = (_WORD *)((char *)this + 64);
  do
  {
    if ( v5 == -2147483582 )
      break;
    v7 = *(_WORD *)((char *)v6 + v3);
    if ( !v7 )
      break;
    *v6++ = v7;
    --v5;
  }
  while ( v5 );
  v8 = v6 - 1;
  if ( v5 )
    v8 = v6;
  *v8 = 0;
  if ( v5 )
  {
    *((_QWORD *)this + 6) = v2;
    result = *v2 == 0 ? 0x80070057 : 0;
  }
  else
  {
    v11 = -1LL;
    do
      ++v11;
    while ( *(_WORD *)&a2[2 * v11] );
    result = _AllocStringWorker<CTCoAllocPolicy>(
               (__int64)v6,
               (__int64)a2,
               (const WCHAR *)a2,
               v11,
               v12,
               (char **)this + 6);
  }
  if ( result >= 0 )
  {
    if ( *((_QWORD *)this + 3) )
    {
      return 0;
    }
    else
    {
      v10 = *(int (__fastcall **)(CAssocProgidElement *))(*(_QWORD *)this + 88LL);
      if ( v10 == CAssocProgidElement::_InitSource )
      {
        result = CAssocProgidElement::_InitSource(this);
      }
      else if ( (char *)v10 == (char *)CAssocSystemExtElement::_InitSource )
      {
        result = CAssocSystemExtElement::_InitSource(this);
      }
      else if ( (char *)v10 == (char *)CAssocApplicationElement::_InitSource )
      {
        result = CAssocApplicationElement::_InitSource(this);
      }
      else
      {
        result = v10(this);
      }
      if ( result == -2147024894 )
        return -2147023741;
    }
  }
  return result;
}
