/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIManageFilePlaceholderCallback@@UIFilePlaceholderOperationOutput@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180432558
 * Callers:
 *     Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionWithCallbackOutput__lambda_45139b4bf3b6a5576662502842247364___ @ 0x180431AA8 (Windows--Internal--FilePlaceholderHelper--FilePlaceholderSyncActionWithCallbackOutput__lambda_45.c)
 *     Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionWithCallbackOutput__lambda_f26b0417c056da45118334f612bd905b___ @ 0x180431BE4 (Windows--Internal--FilePlaceholderHelper--FilePlaceholderSyncActionWithCallbackOutput__lambda_f2.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFilePlaceholderCallback@@UIManageFilePlaceholderCallback@@UIFilePlaceholderOperationOutput@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180433760 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180433760.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180042450 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BAA10 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IManageFilePlaceholderCallback,IFilePlaceholderOperationOutput,Microsoft::WRL::FtmBase>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  void **v6; // r8
  unsigned int CanCastTo; // r9d
  __int64 v8; // r10
  const struct _GUID *v9; // r11

  if ( InlineIsEqualGUID(a2, &GUID_878f18a9_ec00_47d9_9c5f_6abf47f91650) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_11de99d6_9d72_466e_b7dd_e7bf139b6379) )
    {
      *v6 = (void *)v8;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v8 + 8), v9, v6);
      if ( CanCastTo == -2147467262 )
        return (unsigned int)-2147467262;
    }
    return CanCastTo;
  }
}
