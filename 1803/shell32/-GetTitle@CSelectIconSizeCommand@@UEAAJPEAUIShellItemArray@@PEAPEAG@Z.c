/*
 * XREFs of ?GetTitle@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18026FAF0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTitle@CExplorerCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1801E81F0 (-GetTitle@CExplorerCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 */

__int64 __fastcall CSelectIconSizeCommand::GetTitle(
        CSelectIconSizeCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  __int64 result; // rax
  unsigned __int16 *v5; // rcx
  unsigned __int16 *v6; // r8
  unsigned __int16 i; // dx

  result = CExplorerCommandBase::GetTitle(this, a2, a3);
  if ( (int)result >= 0 )
  {
    v5 = *a3;
    v6 = *a3;
    for ( i = **a3; i; i = *v6 )
    {
      if ( i != 124 )
        *v5++ = i;
      ++v6;
    }
    *v5 = 0;
  }
  return result;
}
