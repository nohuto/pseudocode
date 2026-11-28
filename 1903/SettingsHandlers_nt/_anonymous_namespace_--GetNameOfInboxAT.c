/*
 * XREFs of _anonymous_namespace_::GetNameOfInboxAT @ 0x1801F4BA4
 * Callers:
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1801F49A8 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?GetInboxATAutoStartAtLogonDesktop@@YAJW4INBOXAT@@PEAH@Z @ 0x1801F4AD0 (-GetInboxATAutoStartAtLogonDesktop@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x1801F5530 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 * Callees:
 *     ??4?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBG@Z @ 0x1801F43CC (--4-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBG@Z.c)
 */

__int64 __fastcall anonymous_namespace_::GetNameOfInboxAT(int a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v4; // ecx
  int v5; // ecx
  const wchar_t *v6; // rdx

  v2 = 0;
  if ( !a1 )
  {
    v6 = L"narrator";
    goto LABEL_10;
  }
  v4 = a1 - 1;
  if ( !v4 )
  {
    v6 = L"magnifierpane";
    goto LABEL_10;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v6 = L"osk";
    goto LABEL_10;
  }
  if ( v5 == 1 )
  {
    v6 = L"colorfiltering";
LABEL_10:
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::operator=(
      a2,
      (__int64)v6);
    return v2;
  }
  return (unsigned int)-2147024809;
}
