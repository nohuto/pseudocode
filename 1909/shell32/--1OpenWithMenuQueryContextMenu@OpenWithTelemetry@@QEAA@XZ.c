/*
 * XREFs of ??1OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAA@XZ @ 0x18002DA24
 * Callers:
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x18002D7B0 (-QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800674F8 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@.c)
 */

void __fastcall OpenWithTelemetry::OpenWithMenuQueryContextMenu::~OpenWithMenuQueryContextMenu(
        OpenWithTelemetry::OpenWithMenuQueryContextMenu *this)
{
  *(_QWORD *)this = &OpenWithTelemetry::OpenWithMenuQueryContextMenu::`vftable';
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
