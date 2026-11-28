/*
 * XREFs of ?EnumConnections@CConnectionPoint@@UEAAJPEAPEAUIEnumConnections@@@Z @ 0x18007CA30
 * Callers:
 *     <none>
 * Callees:
 *     ??0CConnectionPointEnum@@QEAA@PEAVCConnectionPoint@@H@Z @ 0x18007C9E4 (--0CConnectionPointEnum@@QEAA@PEAVCConnectionPoint@@H@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CConnectionPoint::EnumConnections(CConnectionPoint *this, struct IEnumConnections **a2)
{
  CConnectionPointEnum *v4; // rcx
  struct IEnumConnections *v5; // rax

  v4 = (CConnectionPointEnum *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0LL;
  if ( v4 )
    v5 = (struct IEnumConnections *)CConnectionPointEnum::CConnectionPointEnum(v4, this, 0);
  *a2 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
