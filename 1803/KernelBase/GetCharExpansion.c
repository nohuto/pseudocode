/*
 * XREFs of GetCharExpansion @ 0x1800B235C
 * Callers:
 *     FoldLigatures @ 0x1800B21FC (FoldLigatures.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall GetCharExpansion(unsigned __int16 a1)
{
  const wchar_t *result; // rax
  int v2; // edx

  if ( a1 > 0xFC68u )
  {
    if ( a1 <= 0xFDF9u )
    {
      if ( a1 == 65017 )
        return (const wchar_t *)&unk_18020D2E8;
      switch ( a1 )
      {
        case 0xFC69u:
          return (const wchar_t *)&unk_18020D928;
        case 0xFC6Au:
          result = (const wchar_t *)&unk_18020DC40;
          break;
        case 0xFC6Bu:
          result = (const wchar_t *)&unk_18020DC48;
          break;
        case 0xFC6Cu:
        case 0xFC9Fu:
        case 0xFCE1u:
          return (const wchar_t *)&unk_18020D948;
        case 0xFC6Du:
          result = (const wchar_t *)&unk_18020DC50;
          break;
        case 0xFC6Eu:
          return (const wchar_t *)&unk_18020D950;
        case 0xFC6Fu:
          return (const wchar_t *)&unk_18020D958;
        case 0xFC70u:
          result = (const wchar_t *)&unk_18020DC58;
          break;
        case 0xFC71u:
          result = (const wchar_t *)&unk_18020DC60;
          break;
        case 0xFC72u:
        case 0xFCA4u:
        case 0xFCE3u:
          return (const wchar_t *)&unk_18020D978;
        case 0xFC73u:
          result = (const wchar_t *)&unk_18020DC68;
          break;
        case 0xFC74u:
          return (const wchar_t *)&unk_18020D980;
        case 0xFC75u:
LABEL_497:
          result = (const wchar_t *)&unk_18020D988;
          break;
        case 0xFC76u:
          result = (const wchar_t *)&unk_18020DC70;
          break;
        case 0xFC77u:
          result = (const wchar_t *)&unk_18020DC78;
          break;
        case 0xFC78u:
        case 0xFCA6u:
        case 0xFCE5u:
LABEL_499:
          result = (const wchar_t *)&unk_18020D998;
          break;
        case 0xFC79u:
          result = (const wchar_t *)&unk_18020DC80;
          break;
        case 0xFC7Au:
LABEL_500:
          result = (const wchar_t *)&unk_18020D9A0;
          break;
        case 0xFC7Bu:
LABEL_501:
          result = (const wchar_t *)&unk_18020D9A8;
          break;
        case 0xFC7Cu:
LABEL_530:
          result = (const wchar_t *)&unk_18020DA90;
          break;
        case 0xFC7Du:
LABEL_531:
          result = (const wchar_t *)&unk_18020DA98;
          break;
        case 0xFC7Eu:
LABEL_534:
          result = (const wchar_t *)&unk_18020DAB0;
          break;
        case 0xFC7Fu:
LABEL_535:
          result = (const wchar_t *)&unk_18020DAB8;
          break;
        case 0xFC80u:
LABEL_536:
          result = (const wchar_t *)&unk_18020DAC0;
          break;
        case 0xFC81u:
        case 0xFCC7u:
        case 0xFCEBu:
LABEL_540:
          result = (const wchar_t *)&unk_18020DAE0;
          break;
        case 0xFC82u:
        case 0xFCC8u:
        case 0xFCECu:
LABEL_541:
          result = (const wchar_t *)&unk_18020DAE8;
          break;
        case 0xFC83u:
LABEL_542:
          result = (const wchar_t *)&unk_18020DAF0;
          break;
        case 0xFC84u:
LABEL_543:
          result = (const wchar_t *)&unk_18020DAF8;
          break;
        case 0xFC85u:
        case 0xFCCCu:
        case 0xFCEDu:
LABEL_547:
          result = (const wchar_t *)&unk_18020DB18;
          break;
        case 0xFC86u:
LABEL_548:
          result = (const wchar_t *)&unk_18020DB20;
          break;
        case 0xFC87u:
LABEL_549:
          result = (const wchar_t *)&unk_18020DB28;
          break;
        case 0xFC88u:
          result = (const wchar_t *)&unk_18020DC88;
          break;
        case 0xFC89u:
        case 0xFCD1u:
LABEL_553:
          result = (const wchar_t *)&unk_18020DB48;
          break;
        case 0xFC8Au:
          result = (const wchar_t *)&unk_18020DC90;
          break;
        case 0xFC8Bu:
          result = (const wchar_t *)&unk_18020DC98;
          break;
        case 0xFC8Cu:
        case 0xFCD5u:
        case 0xFCEEu:
LABEL_559:
          result = (const wchar_t *)&unk_18020DB78;
          break;
        case 0xFC8Du:
          result = (const wchar_t *)&unk_18020DCA0;
          break;
        case 0xFC8Eu:
LABEL_560:
          result = (const wchar_t *)&unk_18020DB80;
          break;
        case 0xFC8Fu:
LABEL_561:
          result = (const wchar_t *)&unk_18020DB88;
          break;
        case 0xFC90u:
LABEL_574:
          result = (const wchar_t *)&unk_18020DBF0;
          break;
        case 0xFC91u:
          result = (const wchar_t *)&unk_18020DCA8;
          break;
        case 0xFC92u:
          result = (const wchar_t *)&unk_18020DCB0;
          break;
        case 0xFC93u:
        case 0xFCDDu:
        case 0xFCF0u:
LABEL_569:
          result = (const wchar_t *)&unk_18020DBC8;
          break;
        case 0xFC94u:
          result = (const wchar_t *)&unk_18020DCB8;
          break;
        case 0xFC95u:
LABEL_570:
          result = (const wchar_t *)&unk_18020DBD0;
          break;
        case 0xFC96u:
LABEL_571:
          result = (const wchar_t *)&unk_18020DBD8;
          break;
        case 0xFC97u:
          return (const wchar_t *)&unk_18020D910;
        case 0xFC98u:
          return (const wchar_t *)&unk_18020D918;
        case 0xFC99u:
          result = (const wchar_t *)&unk_18020DCC0;
          break;
        case 0xFC9Au:
        case 0xFCDFu:
          return (const wchar_t *)&unk_18020D920;
        case 0xFC9Bu:
        case 0xFCE0u:
          result = (const wchar_t *)&unk_18020DCC8;
          break;
        case 0xFC9Cu:
          return (const wchar_t *)&unk_18020D930;
        case 0xFC9Du:
          return (const wchar_t *)&unk_18020D938;
        case 0xFC9Eu:
          return (const wchar_t *)&unk_18020D940;
        case 0xFCA0u:
        case 0xFCE2u:
          result = (const wchar_t *)&unk_18020DCD0;
          break;
        case 0xFCA1u:
          return (const wchar_t *)&unk_18020D960;
        case 0xFCA2u:
          return (const wchar_t *)&unk_18020D968;
        case 0xFCA3u:
          return (const wchar_t *)&unk_18020D970;
        case 0xFCA5u:
        case 0xFCE4u:
          result = (const wchar_t *)&unk_18020DCD8;
          break;
        case 0xFCA7u:
LABEL_502:
          result = (const wchar_t *)&unk_18020D9B0;
          break;
        case 0xFCA8u:
LABEL_503:
          result = (const wchar_t *)&unk_18020D9B8;
          break;
        case 0xFCA9u:
LABEL_504:
          result = (const wchar_t *)&unk_18020D9C0;
          break;
        case 0xFCAAu:
LABEL_505:
          result = (const wchar_t *)&unk_18020D9C8;
          break;
        case 0xFCABu:
LABEL_506:
          result = (const wchar_t *)&unk_18020D9D0;
          break;
        case 0xFCACu:
LABEL_508:
          result = (const wchar_t *)&unk_18020D9E0;
          break;
        case 0xFCADu:
        case 0xFD34u:
LABEL_509:
          result = (const wchar_t *)&unk_18020D9E8;
          break;
        case 0xFCAEu:
        case 0xFD35u:
LABEL_510:
          result = (const wchar_t *)&unk_18020D9F0;
          break;
        case 0xFCAFu:
        case 0xFD36u:
LABEL_511:
          result = (const wchar_t *)&unk_18020D9F8;
          break;
        case 0xFCB0u:
        case 0xFCE7u:
LABEL_512:
          result = (const wchar_t *)&unk_18020DA00;
          break;
        case 0xFCB1u:
LABEL_513:
          result = (const wchar_t *)&unk_18020DA08;
          break;
        case 0xFCB2u:
          result = (const wchar_t *)&unk_18020DCE0;
          break;
        case 0xFCB3u:
LABEL_514:
          result = (const wchar_t *)&unk_18020DA10;
          break;
        case 0xFCB4u:
LABEL_515:
          result = (const wchar_t *)&unk_18020DA18;
          break;
        case 0xFCB5u:
LABEL_516:
          result = (const wchar_t *)&unk_18020DA20;
          break;
        case 0xFCB6u:
LABEL_517:
          result = (const wchar_t *)&unk_18020DA28;
          break;
        case 0xFCB7u:
LABEL_518:
          result = (const wchar_t *)&unk_18020DA30;
          break;
        case 0xFCB8u:
LABEL_519:
          result = (const wchar_t *)&unk_18020DA38;
          break;
        case 0xFCB9u:
        case 0xFD3Bu:
LABEL_521:
          result = (const wchar_t *)&unk_18020DA48;
          break;
        case 0xFCBAu:
LABEL_522:
          result = (const wchar_t *)&unk_18020DA50;
          break;
        case 0xFCBBu:
LABEL_523:
          result = (const wchar_t *)&unk_18020DA58;
          break;
        case 0xFCBCu:
LABEL_524:
          result = (const wchar_t *)&unk_18020DA60;
          break;
        case 0xFCBDu:
LABEL_525:
          result = (const wchar_t *)&unk_18020DA68;
          break;
        case 0xFCBEu:
LABEL_526:
          result = (const wchar_t *)&unk_18020DA70;
          break;
        case 0xFCBFu:
LABEL_527:
          result = (const wchar_t *)&unk_18020DA78;
          break;
        case 0xFCC0u:
LABEL_528:
          result = (const wchar_t *)&unk_18020DA80;
          break;
        case 0xFCC1u:
LABEL_529:
          result = (const wchar_t *)&unk_18020DA88;
          break;
        case 0xFCC2u:
LABEL_532:
          result = (const wchar_t *)&unk_18020DAA0;
          break;
        case 0xFCC3u:
LABEL_533:
          result = (const wchar_t *)&unk_18020DAA8;
          break;
        case 0xFCC4u:
LABEL_537:
          result = (const wchar_t *)&unk_18020DAC8;
          break;
        case 0xFCC5u:
LABEL_538:
          result = (const wchar_t *)&unk_18020DAD0;
          break;
        case 0xFCC6u:
LABEL_539:
          result = (const wchar_t *)&unk_18020DAD8;
          break;
        case 0xFCC9u:
LABEL_544:
          result = (const wchar_t *)&unk_18020DB00;
          break;
        case 0xFCCAu:
LABEL_545:
          result = (const wchar_t *)&unk_18020DB08;
          break;
        case 0xFCCBu:
LABEL_546:
          result = (const wchar_t *)&unk_18020DB10;
          break;
        case 0xFCCDu:
          result = (const wchar_t *)&unk_18020DCE8;
          break;
        case 0xFCCEu:
LABEL_550:
          result = (const wchar_t *)&unk_18020DB30;
          break;
        case 0xFCCFu:
LABEL_551:
          result = (const wchar_t *)&unk_18020DB38;
          break;
        case 0xFCD0u:
LABEL_552:
          result = (const wchar_t *)&unk_18020DB40;
          break;
        case 0xFCD2u:
LABEL_556:
          result = (const wchar_t *)&unk_18020DB60;
          break;
        case 0xFCD3u:
LABEL_557:
          result = (const wchar_t *)&unk_18020DB68;
          break;
        case 0xFCD4u:
LABEL_558:
          result = (const wchar_t *)&unk_18020DB70;
          break;
        case 0xFCD6u:
        case 0xFCEFu:
          result = (const wchar_t *)&unk_18020DCF0;
          break;
        case 0xFCD7u:
LABEL_562:
          result = (const wchar_t *)&unk_18020DB90;
          break;
        case 0xFCD8u:
LABEL_563:
          result = (const wchar_t *)&unk_18020DB98;
          break;
        case 0xFCD9u:
          result = (const wchar_t *)&unk_18020DCF8;
          break;
        case 0xFCDAu:
LABEL_566:
          result = (const wchar_t *)&unk_18020DBB0;
          break;
        case 0xFCDBu:
LABEL_567:
          result = (const wchar_t *)&unk_18020DBB8;
          break;
        case 0xFCDCu:
LABEL_568:
          result = (const wchar_t *)&unk_18020DBC0;
          break;
        case 0xFCDEu:
        case 0xFCF1u:
          result = (const wchar_t *)&unk_18020DD00;
          break;
        case 0xFCE6u:
          result = (const wchar_t *)&unk_18020DD08;
          break;
        case 0xFCE8u:
        case 0xFD31u:
          result = (const wchar_t *)&unk_18020DD10;
          break;
        case 0xFCE9u:
        case 0xFD0Cu:
        case 0xFD28u:
        case 0xFD30u:
          result = (const wchar_t *)&unk_18020DD18;
          break;
        case 0xFCEAu:
        case 0xFD32u:
          result = (const wchar_t *)&unk_18020DD20;
          break;
        case 0xFCF2u:
          result = (const wchar_t *)&unk_18020DD28;
          break;
        case 0xFCF3u:
          result = (const wchar_t *)&unk_18020DD30;
          break;
        case 0xFCF4u:
          result = (const wchar_t *)&unk_18020DD38;
          break;
        case 0xFCF5u:
        case 0xFD11u:
          result = (const wchar_t *)&unk_18020DD40;
          break;
        case 0xFCF6u:
        case 0xFD12u:
          result = (const wchar_t *)&unk_18020DD48;
          break;
        case 0xFCF7u:
        case 0xFD13u:
          result = (const wchar_t *)&unk_18020DD50;
          break;
        case 0xFCF8u:
        case 0xFD14u:
          result = (const wchar_t *)&unk_18020DD58;
          break;
        case 0xFCF9u:
        case 0xFD15u:
          result = (const wchar_t *)&unk_18020DD60;
          break;
        case 0xFCFAu:
        case 0xFD16u:
          result = (const wchar_t *)&unk_18020DD68;
          break;
        case 0xFCFBu:
        case 0xFD17u:
          result = (const wchar_t *)&unk_18020DD70;
          break;
        case 0xFCFCu:
        case 0xFD18u:
          result = (const wchar_t *)&unk_18020DD78;
          break;
        case 0xFCFDu:
        case 0xFD19u:
          result = (const wchar_t *)&unk_18020DD80;
          break;
        case 0xFCFEu:
        case 0xFD1Au:
          result = (const wchar_t *)&unk_18020DD88;
          break;
        case 0xFCFFu:
        case 0xFD1Bu:
          result = (const wchar_t *)&unk_18020DD90;
          break;
        case 0xFD00u:
        case 0xFD1Cu:
          result = (const wchar_t *)&unk_18020DD98;
          break;
        case 0xFD01u:
        case 0xFD1Du:
          result = (const wchar_t *)&unk_18020DDA0;
          break;
        case 0xFD02u:
        case 0xFD1Eu:
          result = (const wchar_t *)&unk_18020DDA8;
          break;
        case 0xFD03u:
        case 0xFD1Fu:
          result = (const wchar_t *)&unk_18020DDB0;
          break;
        case 0xFD04u:
        case 0xFD20u:
          result = (const wchar_t *)&unk_18020DDB8;
          break;
        case 0xFD05u:
        case 0xFD21u:
          result = (const wchar_t *)&unk_18020DDC0;
          break;
        case 0xFD06u:
        case 0xFD22u:
          result = (const wchar_t *)&unk_18020DDC8;
          break;
        case 0xFD07u:
        case 0xFD23u:
          result = (const wchar_t *)&unk_18020DDD0;
          break;
        case 0xFD08u:
        case 0xFD24u:
          result = (const wchar_t *)&unk_18020DDD8;
          break;
        case 0xFD09u:
        case 0xFD25u:
        case 0xFD2Du:
        case 0xFD37u:
          result = (const wchar_t *)&unk_18020DDE0;
          break;
        case 0xFD0Au:
        case 0xFD26u:
        case 0xFD2Eu:
        case 0xFD38u:
          result = (const wchar_t *)&unk_18020DDE8;
          break;
        case 0xFD0Bu:
        case 0xFD27u:
        case 0xFD2Fu:
        case 0xFD39u:
          result = (const wchar_t *)&unk_18020DDF0;
          break;
        case 0xFD0Du:
        case 0xFD29u:
          result = (const wchar_t *)&unk_18020DDF8;
          break;
        case 0xFD0Eu:
        case 0xFD2Au:
          result = (const wchar_t *)&unk_18020DE00;
          break;
        case 0xFD0Fu:
        case 0xFD2Bu:
          result = (const wchar_t *)&unk_18020DE08;
          break;
        case 0xFD10u:
        case 0xFD2Cu:
          result = (const wchar_t *)&unk_18020DE10;
          break;
        case 0xFD33u:
        case 0xFD3Au:
LABEL_520:
          result = (const wchar_t *)&unk_18020DA40;
          break;
        case 0xFD3Cu:
        case 0xFD3Du:
          result = (const wchar_t *)&unk_18020DE18;
          break;
        case 0xFD50u:
          result = (const wchar_t *)&unk_18020DE20;
          break;
        case 0xFD51u:
        case 0xFD52u:
          result = (const wchar_t *)&unk_18020DE28;
          break;
        case 0xFD53u:
          result = (const wchar_t *)&unk_18020DE30;
          break;
        case 0xFD54u:
          result = (const wchar_t *)&unk_18020DE38;
          break;
        case 0xFD55u:
          result = (const wchar_t *)&unk_18020DE40;
          break;
        case 0xFD56u:
          result = (const wchar_t *)&unk_18020DE48;
          break;
        case 0xFD57u:
          result = (const wchar_t *)&unk_18020DE50;
          break;
        case 0xFD58u:
        case 0xFD59u:
          result = (const wchar_t *)&unk_18020DE58;
          break;
        case 0xFD5Au:
          result = (const wchar_t *)&unk_18020DE60;
          break;
        case 0xFD5Bu:
          result = (const wchar_t *)&unk_18020DE68;
          break;
        case 0xFD5Cu:
          result = (const wchar_t *)&unk_18020DE70;
          break;
        case 0xFD5Du:
          result = (const wchar_t *)&unk_18020DE78;
          break;
        case 0xFD5Eu:
          result = (const wchar_t *)&unk_18020DE80;
          break;
        case 0xFD5Fu:
        case 0xFD60u:
          result = (const wchar_t *)&unk_18020DE88;
          break;
        case 0xFD61u:
          result = (const wchar_t *)&unk_18020DE90;
          break;
        case 0xFD62u:
        case 0xFD63u:
          result = (const wchar_t *)&unk_18020DE98;
          break;
        case 0xFD64u:
        case 0xFD65u:
          result = (const wchar_t *)&unk_18020DEA0;
          break;
        case 0xFD66u:
          result = (const wchar_t *)&unk_18020DEA8;
          break;
        case 0xFD67u:
        case 0xFD68u:
          result = (const wchar_t *)&unk_18020DEB0;
          break;
        case 0xFD69u:
          result = (const wchar_t *)&unk_18020DEB8;
          break;
        case 0xFD6Au:
        case 0xFD6Bu:
          result = (const wchar_t *)&unk_18020DEC0;
          break;
        case 0xFD6Cu:
        case 0xFD6Du:
          result = (const wchar_t *)&unk_18020DEC8;
          break;
        case 0xFD6Eu:
          result = (const wchar_t *)&unk_18020DED0;
          break;
        case 0xFD6Fu:
        case 0xFD70u:
          result = (const wchar_t *)&unk_18020DED8;
          break;
        case 0xFD71u:
        case 0xFD72u:
          result = (const wchar_t *)&unk_18020DEE0;
          break;
        case 0xFD73u:
          result = (const wchar_t *)&unk_18020DEE8;
          break;
        case 0xFD74u:
          result = (const wchar_t *)&unk_18020DEF0;
          break;
        case 0xFD75u:
          result = (const wchar_t *)&unk_18020DEF8;
          break;
        case 0xFD76u:
        case 0xFD77u:
          result = (const wchar_t *)&unk_18020DF00;
          break;
        case 0xFD78u:
          result = (const wchar_t *)&unk_18020DF08;
          break;
        case 0xFD79u:
          result = (const wchar_t *)&unk_18020DF10;
          break;
        case 0xFD7Au:
          result = (const wchar_t *)&unk_18020DF18;
          break;
        case 0xFD7Bu:
          result = (const wchar_t *)&unk_18020DF20;
          break;
        case 0xFD7Cu:
        case 0xFD7Du:
          result = (const wchar_t *)&unk_18020DF28;
          break;
        case 0xFD7Eu:
          result = (const wchar_t *)&unk_18020DF30;
          break;
        case 0xFD7Fu:
          result = (const wchar_t *)&unk_18020DF38;
          break;
        case 0xFD80u:
        case 0xFDB5u:
          result = (const wchar_t *)&unk_18020DF40;
          break;
        case 0xFD81u:
          result = (const wchar_t *)&unk_18020DF48;
          break;
        case 0xFD82u:
          result = (const wchar_t *)&unk_18020DF50;
          break;
        case 0xFD83u:
        case 0xFD84u:
          result = (const wchar_t *)&unk_18020DF58;
          break;
        case 0xFD85u:
        case 0xFD86u:
          result = (const wchar_t *)&unk_18020DF60;
          break;
        case 0xFD87u:
        case 0xFD88u:
          result = (const wchar_t *)&unk_18020DF68;
          break;
        case 0xFD89u:
          result = (const wchar_t *)&unk_18020DF70;
          break;
        case 0xFD8Au:
          result = (const wchar_t *)&unk_18020DF78;
          break;
        case 0xFD8Bu:
          result = (const wchar_t *)&unk_18020DF80;
          break;
        case 0xFD8Cu:
          result = (const wchar_t *)&unk_18020DF88;
          break;
        case 0xFD8Du:
          result = (const wchar_t *)&unk_18020DF90;
          break;
        case 0xFD8Eu:
          result = (const wchar_t *)&unk_18020DF98;
          break;
        case 0xFD8Fu:
          result = (const wchar_t *)&unk_18020DFA0;
          break;
        case 0xFD92u:
          result = (const wchar_t *)&unk_18020DFA8;
          break;
        case 0xFD93u:
          result = (const wchar_t *)&unk_18020DFB0;
          break;
        case 0xFD94u:
          result = (const wchar_t *)&unk_18020DFB8;
          break;
        case 0xFD95u:
          result = (const wchar_t *)&unk_18020DFC0;
          break;
        case 0xFD96u:
          result = (const wchar_t *)&unk_18020DFC8;
          break;
        case 0xFD97u:
        case 0xFD98u:
          result = (const wchar_t *)&unk_18020DFD0;
          break;
        case 0xFD99u:
          result = (const wchar_t *)&unk_18020DFD8;
          break;
        case 0xFD9Au:
          result = (const wchar_t *)&unk_18020DFE0;
          break;
        case 0xFD9Bu:
          result = (const wchar_t *)&unk_18020DFE8;
          break;
        case 0xFD9Cu:
        case 0xFD9Du:
          result = (const wchar_t *)&unk_18020DFF0;
          break;
        case 0xFD9Eu:
          result = (const wchar_t *)&unk_18020DFF8;
          break;
        case 0xFD9Fu:
          result = (const wchar_t *)&unk_18020E000;
          break;
        case 0xFDA0u:
          result = (const wchar_t *)&unk_18020E008;
          break;
        case 0xFDA1u:
          result = (const wchar_t *)&unk_18020E010;
          break;
        case 0xFDA2u:
          result = (const wchar_t *)&unk_18020E018;
          break;
        case 0xFDA3u:
          result = (const wchar_t *)&unk_18020E020;
          break;
        case 0xFDA4u:
          result = (const wchar_t *)&unk_18020E028;
          break;
        case 0xFDA5u:
          result = (const wchar_t *)&unk_18020E030;
          break;
        case 0xFDA6u:
          result = (const wchar_t *)&unk_18020E038;
          break;
        case 0xFDA7u:
          result = (const wchar_t *)&unk_18020E040;
          break;
        case 0xFDA8u:
          result = (const wchar_t *)&unk_18020E048;
          break;
        case 0xFDA9u:
          result = (const wchar_t *)&unk_18020E050;
          break;
        case 0xFDAAu:
          result = (const wchar_t *)&unk_18020E058;
          break;
        case 0xFDABu:
          result = (const wchar_t *)&unk_18020E060;
          break;
        case 0xFDACu:
          result = (const wchar_t *)&unk_18020E068;
          break;
        case 0xFDADu:
          result = (const wchar_t *)&unk_18020E070;
          break;
        case 0xFDAEu:
          result = (const wchar_t *)&unk_18020E078;
          break;
        case 0xFDAFu:
          result = (const wchar_t *)&unk_18020E080;
          break;
        case 0xFDB0u:
          result = (const wchar_t *)&unk_18020E088;
          break;
        case 0xFDB1u:
          result = (const wchar_t *)&unk_18020E090;
          break;
        case 0xFDB2u:
          result = (const wchar_t *)&unk_18020E098;
          break;
        case 0xFDB3u:
          result = (const wchar_t *)&unk_18020E0A0;
          break;
        case 0xFDB4u:
          result = (const wchar_t *)&unk_18020E0A8;
          break;
        case 0xFDB6u:
          result = (const wchar_t *)&unk_18020E0B0;
          break;
        case 0xFDB7u:
          result = (const wchar_t *)&unk_18020E0B8;
          break;
        case 0xFDB8u:
        case 0xFDBDu:
          result = (const wchar_t *)&unk_18020E0C0;
          break;
        case 0xFDB9u:
          result = (const wchar_t *)&unk_18020E0C8;
          break;
        case 0xFDBAu:
        case 0xFDBCu:
          result = (const wchar_t *)&unk_18020E0D0;
          break;
        case 0xFDBBu:
        case 0xFDC3u:
          result = (const wchar_t *)&unk_18020E0D8;
          break;
        case 0xFDBEu:
          result = (const wchar_t *)&unk_18020E0E0;
          break;
        case 0xFDBFu:
          result = (const wchar_t *)&unk_18020E0E8;
          break;
        case 0xFDC0u:
          result = (const wchar_t *)&unk_18020E0F0;
          break;
        case 0xFDC1u:
          result = (const wchar_t *)&unk_18020E0F8;
          break;
        case 0xFDC2u:
          result = (const wchar_t *)&unk_18020E100;
          break;
        case 0xFDC4u:
          result = (const wchar_t *)&unk_18020E108;
          break;
        case 0xFDC5u:
          result = (const wchar_t *)&unk_18020E110;
          break;
        case 0xFDC6u:
          result = (const wchar_t *)&unk_18020E118;
          break;
        case 0xFDC7u:
          result = (const wchar_t *)&unk_18020E120;
          break;
        default:
          return 0LL;
      }
      return result;
    }
    if ( a1 > 0xFEF5u )
    {
      if ( a1 != 65270 )
      {
        if ( a1 == 65271 || a1 == 65272 )
          return (const wchar_t *)&unk_18020E1A0;
        if ( a1 == 65273 || a1 == 65274 )
          return (const wchar_t *)&unk_18020E1A8;
        if ( (unsigned int)a1 - 65275 >= 2 )
          return 0LL;
        return (const wchar_t *)&unk_18020E1B0;
      }
    }
    else if ( a1 != 65269 )
    {
      if ( a1 > 0xFE79u )
      {
        switch ( a1 )
        {
          case 0xFE7Au:
            return asc_18020E168;
          case 0xFE7Bu:
            return (const wchar_t *)&unk_18020E170;
          case 0xFE7Cu:
            return asc_18020E178;
          case 0xFE7Du:
            return (const wchar_t *)&unk_18020E180;
          case 0xFE7Eu:
            return asc_18020E188;
          case 0xFE7Fu:
            return (const wchar_t *)&unk_18020E190;
        }
      }
      else
      {
        switch ( a1 )
        {
          case 0xFE79u:
            return (const wchar_t *)&unk_18020E160;
          case 0xFE70u:
            return asc_18020E128;
          case 0xFE71u:
            return (const wchar_t *)&unk_18020E130;
          case 0xFE72u:
            return asc_18020E138;
          case 0xFE74u:
            return asc_18020E140;
          case 0xFE76u:
            return asc_18020E148;
          case 0xFE77u:
            return (const wchar_t *)&unk_18020E150;
          case 0xFE78u:
            return asc_18020E158;
        }
      }
      return 0LL;
    }
    return (const wchar_t *)&unk_18020E198;
  }
  if ( a1 == 64616 )
    return (const wchar_t *)&unk_18020D908;
  if ( a1 > 0x33D0u )
  {
    if ( a1 > 0xFC0Fu )
    {
      switch ( a1 )
      {
        case 0xFC10u:
          goto LABEL_497;
        case 0xFC11u:
          result = (const wchar_t *)&unk_18020D990;
          break;
        case 0xFC12u:
          goto LABEL_499;
        case 0xFC13u:
          goto LABEL_500;
        case 0xFC14u:
          goto LABEL_501;
        case 0xFC15u:
          goto LABEL_502;
        case 0xFC16u:
          goto LABEL_503;
        case 0xFC17u:
          goto LABEL_504;
        case 0xFC18u:
          goto LABEL_505;
        case 0xFC19u:
          goto LABEL_506;
        case 0xFC1Au:
          result = (const wchar_t *)&unk_18020D9D8;
          break;
        case 0xFC1Bu:
          goto LABEL_508;
        case 0xFC1Cu:
          goto LABEL_509;
        case 0xFC1Du:
          goto LABEL_510;
        case 0xFC1Eu:
          goto LABEL_511;
        case 0xFC1Fu:
          goto LABEL_512;
        case 0xFC20u:
          goto LABEL_513;
        case 0xFC21u:
          goto LABEL_514;
        case 0xFC22u:
          goto LABEL_515;
        case 0xFC23u:
          goto LABEL_516;
        case 0xFC24u:
          goto LABEL_517;
        case 0xFC25u:
          goto LABEL_518;
        case 0xFC26u:
          goto LABEL_519;
        case 0xFC27u:
          goto LABEL_520;
        case 0xFC28u:
          goto LABEL_521;
        case 0xFC29u:
          goto LABEL_522;
        case 0xFC2Au:
          goto LABEL_523;
        case 0xFC2Bu:
          goto LABEL_524;
        case 0xFC2Cu:
          goto LABEL_525;
        case 0xFC2Du:
          goto LABEL_526;
        case 0xFC2Eu:
          goto LABEL_527;
        case 0xFC2Fu:
          goto LABEL_528;
        case 0xFC30u:
          goto LABEL_529;
        case 0xFC31u:
          goto LABEL_530;
        case 0xFC32u:
          goto LABEL_531;
        case 0xFC33u:
          goto LABEL_532;
        case 0xFC34u:
          goto LABEL_533;
        case 0xFC35u:
          goto LABEL_534;
        case 0xFC36u:
          goto LABEL_535;
        case 0xFC37u:
          goto LABEL_536;
        case 0xFC38u:
          goto LABEL_537;
        case 0xFC39u:
          goto LABEL_538;
        case 0xFC3Au:
          goto LABEL_539;
        case 0xFC3Bu:
          goto LABEL_540;
        case 0xFC3Cu:
          goto LABEL_541;
        case 0xFC3Du:
          goto LABEL_542;
        case 0xFC3Eu:
          goto LABEL_543;
        case 0xFC3Fu:
          goto LABEL_544;
        case 0xFC40u:
          goto LABEL_545;
        case 0xFC41u:
          goto LABEL_546;
        case 0xFC42u:
          goto LABEL_547;
        case 0xFC43u:
          goto LABEL_548;
        case 0xFC44u:
          goto LABEL_549;
        case 0xFC45u:
          goto LABEL_550;
        case 0xFC46u:
          goto LABEL_551;
        case 0xFC47u:
          goto LABEL_552;
        case 0xFC48u:
          goto LABEL_553;
        case 0xFC49u:
          result = (const wchar_t *)&unk_18020DB50;
          break;
        case 0xFC4Au:
          result = (const wchar_t *)&unk_18020DB58;
          break;
        case 0xFC4Bu:
          goto LABEL_556;
        case 0xFC4Cu:
          goto LABEL_557;
        case 0xFC4Du:
          goto LABEL_558;
        case 0xFC4Eu:
          goto LABEL_559;
        case 0xFC4Fu:
          goto LABEL_560;
        case 0xFC50u:
          goto LABEL_561;
        case 0xFC51u:
          goto LABEL_562;
        case 0xFC52u:
          goto LABEL_563;
        case 0xFC53u:
          result = (const wchar_t *)&unk_18020DBA0;
          break;
        case 0xFC54u:
          result = (const wchar_t *)&unk_18020DBA8;
          break;
        case 0xFC55u:
          goto LABEL_566;
        case 0xFC56u:
          goto LABEL_567;
        case 0xFC57u:
          goto LABEL_568;
        case 0xFC58u:
          goto LABEL_569;
        case 0xFC59u:
          goto LABEL_570;
        case 0xFC5Au:
          goto LABEL_571;
        case 0xFC5Bu:
          result = (const wchar_t *)&unk_18020DBE0;
          break;
        case 0xFC5Cu:
          result = (const wchar_t *)&unk_18020DBE8;
          break;
        case 0xFC5Du:
          goto LABEL_574;
        case 0xFC5Eu:
          result = (const wchar_t *)&unk_18020DBF8;
          break;
        case 0xFC5Fu:
          result = (const wchar_t *)&unk_18020DC00;
          break;
        case 0xFC60u:
          result = (const wchar_t *)&unk_18020DC08;
          break;
        case 0xFC61u:
          result = (const wchar_t *)&unk_18020DC10;
          break;
        case 0xFC62u:
          result = (const wchar_t *)&unk_18020DC18;
          break;
        case 0xFC63u:
          result = (const wchar_t *)&unk_18020DC20;
          break;
        case 0xFC64u:
          result = (const wchar_t *)&unk_18020DC28;
          break;
        case 0xFC65u:
          result = (const wchar_t *)&unk_18020DC30;
          break;
        case 0xFC66u:
          return (const wchar_t *)&unk_18020D920;
        case 0xFC67u:
          result = (const wchar_t *)&unk_18020DC38;
          break;
        default:
          return 0LL;
      }
      return result;
    }
    if ( a1 == 64527 )
      return (const wchar_t *)&unk_18020D980;
    if ( a1 <= 0xFB44u )
    {
      if ( a1 == 64324 )
        return (const wchar_t *)&unk_18020D878;
      if ( a1 <= 0xFB2Au )
      {
        if ( a1 == 64298 )
          return (const wchar_t *)&unk_18020D7C8;
        if ( a1 > 0xFB03u )
        {
          if ( a1 > 0xFB15u )
          {
            switch ( a1 )
            {
              case 0xFB16u:
                return (const wchar_t *)&unk_18020D7A8;
              case 0xFB17u:
                return (const wchar_t *)&unk_18020D7B0;
              case 0xFB1Du:
                return (const wchar_t *)&unk_18020D7B8;
              case 0xFB1Fu:
                return (const wchar_t *)&unk_18020D7C0;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0xFB15u:
                return (const wchar_t *)&unk_18020D7A0;
              case 0xFB04u:
                return L"ffl";
              case 0xFB05u:
                return (const wchar_t *)&unk_18020D780;
              case 0xFB06u:
                return L"st";
              case 0xFB13u:
                return (const wchar_t *)&unk_18020D790;
              case 0xFB14u:
                return (const wchar_t *)&unk_18020D798;
            }
          }
        }
        else
        {
          if ( a1 == 64259 )
            return L"ffi";
          if ( a1 > 0x33DBu )
          {
            switch ( a1 )
            {
              case 0x33DCu:
                return L"Sv";
              case 0x33DDu:
                return L"Wb";
              case 0xFB00u:
                return L"ff";
              case 0xFB01u:
                return L"fi";
              case 0xFB02u:
                return L"fl";
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0x33DBu:
                return L"sr";
              case 0x33D1u:
                return L"ln";
              case 0x33D3u:
                return L"lx";
              case 0x33D4u:
                return L"mb";
              case 0x33D7u:
                return L"PH";
              case 0x33DAu:
                return L"PR";
            }
          }
        }
        return 0LL;
      }
      switch ( a1 )
      {
        case 0xFB2Bu:
          result = (const wchar_t *)&unk_18020D7D0;
          break;
        case 0xFB2Cu:
          result = (const wchar_t *)&unk_18020D7D8;
          break;
        case 0xFB2Du:
          result = (const wchar_t *)&unk_18020D7E0;
          break;
        case 0xFB2Eu:
          result = (const wchar_t *)&unk_18020D7E8;
          break;
        case 0xFB2Fu:
          result = (const wchar_t *)&unk_18020D7F0;
          break;
        case 0xFB30u:
          result = (const wchar_t *)&unk_18020D7F8;
          break;
        case 0xFB31u:
          result = (const wchar_t *)&unk_18020D800;
          break;
        case 0xFB32u:
          result = (const wchar_t *)&unk_18020D808;
          break;
        case 0xFB33u:
          result = (const wchar_t *)&unk_18020D810;
          break;
        case 0xFB34u:
          result = (const wchar_t *)&unk_18020D818;
          break;
        case 0xFB35u:
          result = (const wchar_t *)&unk_18020D820;
          break;
        case 0xFB36u:
          result = (const wchar_t *)&unk_18020D828;
          break;
        case 0xFB38u:
          result = (const wchar_t *)&unk_18020D830;
          break;
        case 0xFB39u:
          result = (const wchar_t *)&unk_18020D838;
          break;
        case 0xFB3Au:
          result = (const wchar_t *)&unk_18020D840;
          break;
        case 0xFB3Bu:
          result = (const wchar_t *)&unk_18020D848;
          break;
        case 0xFB3Cu:
          result = (const wchar_t *)&unk_18020D850;
          break;
        case 0xFB3Eu:
          result = (const wchar_t *)&unk_18020D858;
          break;
        case 0xFB40u:
          result = (const wchar_t *)&unk_18020D860;
          break;
        case 0xFB41u:
          result = (const wchar_t *)&unk_18020D868;
          break;
        case 0xFB43u:
          result = (const wchar_t *)&unk_18020D870;
          break;
        default:
          return 0LL;
      }
      return result;
    }
    if ( a1 <= 0xFBF5u )
    {
      if ( a1 != 64501 )
      {
        if ( a1 <= 0xFBEAu )
        {
          if ( a1 != 64490 )
          {
            if ( a1 > 0xFB4Bu )
            {
              switch ( a1 )
              {
                case 0xFB4Cu:
                  return (const wchar_t *)&unk_18020D8B0;
                case 0xFB4Du:
                  return (const wchar_t *)&unk_18020D8B8;
                case 0xFB4Eu:
                  return (const wchar_t *)&unk_18020D8C0;
                case 0xFB4Fu:
                  return (const wchar_t *)&unk_18020D8C8;
              }
            }
            else
            {
              switch ( a1 )
              {
                case 0xFB4Bu:
                  return (const wchar_t *)&unk_18020D8A8;
                case 0xFB46u:
                  return (const wchar_t *)&unk_18020D880;
                case 0xFB47u:
                  return (const wchar_t *)&unk_18020D888;
                case 0xFB48u:
                  return (const wchar_t *)&unk_18020D890;
                case 0xFB49u:
                  return (const wchar_t *)&unk_18020D898;
                case 0xFB4Au:
                  return (const wchar_t *)&unk_18020D8A0;
              }
            }
            return 0LL;
          }
          return (const wchar_t *)&unk_18020D8D0;
        }
        if ( a1 <= 0xFBF0u )
        {
          if ( a1 != 64496 )
          {
            if ( a1 != 64491 )
            {
              if ( a1 == 64492 || a1 == 64493 )
                return (const wchar_t *)&unk_18020D8D8;
              if ( (unsigned int)a1 - 64494 <= 1 )
                return (const wchar_t *)&unk_18020D8E0;
              return 0LL;
            }
            return (const wchar_t *)&unk_18020D8D0;
          }
          return (const wchar_t *)&unk_18020D8E8;
        }
        if ( a1 == 64497 )
          return (const wchar_t *)&unk_18020D8E8;
        if ( a1 == 64498 || a1 == 64499 )
          return (const wchar_t *)&unk_18020D8F0;
        if ( a1 != 64500 )
          return 0LL;
      }
      return (const wchar_t *)&unk_18020D8F8;
    }
    if ( a1 > 0xFC04u )
    {
      if ( a1 > 0xFC0Au )
      {
        switch ( a1 )
        {
          case 0xFC0Bu:
            return (const wchar_t *)&unk_18020D960;
          case 0xFC0Cu:
            return (const wchar_t *)&unk_18020D968;
          case 0xFC0Du:
            return (const wchar_t *)&unk_18020D970;
          case 0xFC0Eu:
            return (const wchar_t *)&unk_18020D978;
        }
      }
      else
      {
        switch ( a1 )
        {
          case 0xFC0Au:
            return (const wchar_t *)&unk_18020D958;
          case 0xFC05u:
            return (const wchar_t *)&unk_18020D930;
          case 0xFC06u:
            return (const wchar_t *)&unk_18020D938;
          case 0xFC07u:
            return (const wchar_t *)&unk_18020D940;
          case 0xFC08u:
            return (const wchar_t *)&unk_18020D948;
          case 0xFC09u:
            return (const wchar_t *)&unk_18020D950;
        }
      }
      return 0LL;
    }
    if ( a1 == 64516 )
      return (const wchar_t *)&unk_18020D928;
    if ( a1 > 0xFBFBu )
    {
      if ( a1 == 64512 )
        return (const wchar_t *)&unk_18020D910;
      if ( a1 == 64513 )
        return (const wchar_t *)&unk_18020D918;
      v2 = a1 - 64514;
      if ( a1 == 64514 )
        return (const wchar_t *)&unk_18020D920;
    }
    else
    {
      if ( a1 == 64507 )
        return (const wchar_t *)&unk_18020D908;
      if ( a1 == 64502 || a1 == 64503 || a1 == 64504 )
        return (const wchar_t *)&unk_18020D900;
      v2 = a1 - 64505;
      if ( a1 == 64505 )
        return (const wchar_t *)&unk_18020D908;
    }
    if ( v2 != 1 )
      return 0LL;
    return (const wchar_t *)&unk_18020D908;
  }
  if ( a1 == 13264 )
    return L"lm";
  if ( a1 <= 0x1B08u )
  {
    if ( a1 == 6920 )
      return (const wchar_t *)"\a\x1B5\x1B";
    if ( a1 > 0xF5Cu )
    {
      if ( a1 > 0x146Cu )
      {
        if ( a1 > 0x1526u )
        {
          if ( a1 > 0x157Eu )
          {
            switch ( a1 )
            {
              case 0x158Eu:
                return (const wchar_t *)&unk_18020D458;
              case 0x166Fu:
                return (const wchar_t *)&unk_18020D460;
              case 0x1670u:
                return (const wchar_t *)&unk_18020D468;
              case 0x1B06u:
                return (const wchar_t *)&unk_18020D470;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0x157Eu:
                return (const wchar_t *)&unk_18020D450;
              case 0x1527u:
                return (const wchar_t *)&unk_18020D428;
              case 0x1542u:
                return (const wchar_t *)&unk_18020D430;
              case 0x1545u:
                return (const wchar_t *)&unk_18020D438;
              case 0x1553u:
                return (const wchar_t *)&unk_18020D440;
              case 0x1554u:
                return (const wchar_t *)&unk_18020D448;
            }
          }
        }
        else
        {
          if ( a1 == 5414 )
            return (const wchar_t *)&unk_18020D420;
          if ( a1 > 0x14C1u )
          {
            switch ( a1 )
            {
              case 0x14D3u:
                return (const wchar_t *)&unk_18020D400;
              case 0x14D4u:
                return (const wchar_t *)&unk_18020D408;
              case 0x14EDu:
                return (const wchar_t *)&unk_18020D410;
              case 0x14EEu:
                return (const wchar_t *)&unk_18020D418;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0x14C1u:
                return (const wchar_t *)&unk_18020D3F8;
              case 0x1489u:
                return (const wchar_t *)&unk_18020D3D0;
              case 0x148Au:
                return (const wchar_t *)&unk_18020D3D8;
              case 0x14A3u:
                return (const wchar_t *)&unk_18020D3E0;
              case 0x14A4u:
                return (const wchar_t *)&unk_18020D3E8;
              case 0x14C0u:
                return (const wchar_t *)&unk_18020D3F0;
            }
          }
        }
      }
      else
      {
        if ( a1 == 5228 )
          return (const wchar_t *)&unk_18020D3C8;
        if ( a1 > 0xFA2u )
        {
          if ( a1 > 0x142Fu )
          {
            switch ( a1 )
            {
              case 0x1430u:
                return (const wchar_t *)&unk_18020D3A8;
              case 0x144Cu:
                return (const wchar_t *)&unk_18020D3B0;
              case 0x144Du:
                return (const wchar_t *)&unk_18020D3B8;
              case 0x146Bu:
                return (const wchar_t *)&unk_18020D3C0;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0x142Fu:
                return (const wchar_t *)&unk_18020D3A0;
              case 0xFA7u:
                return (const wchar_t *)&unk_18020D378;
              case 0xFACu:
                return (const wchar_t *)&unk_18020D380;
              case 0xFB9u:
                return (const wchar_t *)&unk_18020D388;
              case 0x1401u:
                return (const wchar_t *)&unk_18020D390;
              case 0x1402u:
                return (const wchar_t *)&unk_18020D398;
            }
          }
        }
        else
        {
          if ( a1 == 4002 )
            return (const wchar_t *)&unk_18020D370;
          if ( a1 > 0xF78u )
          {
            switch ( a1 )
            {
              case 0xF79u:
                return (const wchar_t *)&unk_18020D350;
              case 0xF81u:
                return (const wchar_t *)&unk_18020D358;
              case 0xF93u:
                return (const wchar_t *)&unk_18020D360;
              case 0xF9Du:
                return (const wchar_t *)&unk_18020D368;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0xF78u:
                return (const wchar_t *)&unk_18020D348;
              case 0xF69u:
                return (const wchar_t *)&unk_18020D320;
              case 0xF73u:
                return (const wchar_t *)&unk_18020D328;
              case 0xF75u:
                return (const wchar_t *)&unk_18020D330;
              case 0xF76u:
                return (const wchar_t *)&unk_18020D338;
              case 0xF77u:
                return (const wchar_t *)&unk_18020D340;
            }
          }
        }
      }
      return 0LL;
    }
    if ( a1 == 3932 )
      return (const wchar_t *)&unk_18020D318;
    if ( a1 <= 0x1F3u )
    {
      if ( a1 == 499 )
        return L"dz";
      if ( a1 > 0x1C6u )
      {
        if ( a1 > 0x1CCu )
        {
          switch ( a1 )
          {
            case 0x1E2u:
              return (const wchar_t *)&unk_18020D244;
            case 0x1E3u:
              return (const wchar_t *)&unk_18020D24C;
            case 0x1F1u:
              return L"DZ";
            case 0x1F2u:
              return L"Dz";
          }
        }
        else
        {
          switch ( a1 )
          {
            case 0x1CCu:
              return L"nj";
            case 0x1C7u:
              return L"LJ";
            case 0x1C8u:
              return L"Lj";
            case 0x1C9u:
              return L"lj";
            case 0x1CAu:
              return L"NJ";
            case 0x1CBu:
              return L"Nj";
          }
        }
        return 0LL;
      }
      if ( a1 == 454 )
        return aD_0;
      if ( a1 > 0x132u )
      {
        switch ( a1 )
        {
          case 0x133u:
            return L"ij";
          case 0x152u:
            return L"OE";
          case 0x153u:
            return L"oe";
          case 0x1C4u:
            return aD_2;
          case 0x1C5u:
            return aD_1;
        }
        return 0LL;
      }
      if ( a1 == 306 )
        return L"IJ";
      if ( a1 != 198 )
      {
        if ( a1 == 222 )
          return L"TH";
        if ( a1 == 223 )
          return L"ss";
        if ( a1 != 230 )
        {
          if ( a1 == 254 )
            return L"th";
          return 0LL;
        }
        return L"ae";
      }
      return L"AE";
    }
    if ( a1 <= 0x5F1u )
    {
      if ( a1 == 1521 )
        return (const wchar_t *)&unk_18020D2BC;
      if ( a1 <= 0x2AAu )
      {
        switch ( a1 )
        {
          case 0x2AAu:
            return L"ls";
          case 0x1FCu:
            return (const wchar_t *)&unk_18020D26C;
          case 0x1FDu:
            return (const wchar_t *)&unk_18020D274;
          case 0x238u:
            return L"Db";
          case 0x239u:
            return L"Qp";
          case 0x2A9u:
            return L"fn";
        }
        return 0LL;
      }
      if ( a1 == 683 )
        return L"lz";
      if ( a1 != 901 )
      {
        if ( a1 == 1415 )
          return (const wchar_t *)&unk_18020D2AC;
        if ( a1 == 1520 )
          return (const wchar_t *)&unk_18020D2B4;
        return 0LL;
      }
      return (const wchar_t *)&unk_18020D2A4;
    }
    if ( a1 > 0x6D7u )
    {
      switch ( a1 )
      {
        case 0xF43u:
          return (const wchar_t *)&unk_18020D2F8;
        case 0xF4Du:
          return (const wchar_t *)&unk_18020D300;
        case 0xF52u:
          return (const wchar_t *)&unk_18020D308;
        case 0xF57u:
          return (const wchar_t *)&unk_18020D310;
      }
      return 0LL;
    }
    switch ( a1 )
    {
      case 0x6D7u:
        return (const wchar_t *)&unk_18020D2F0;
      case 0x5F2u:
        return (const wchar_t *)&unk_18020D2C4;
      case 0x675u:
        return (const wchar_t *)&unk_18020D2CC;
      case 0x676u:
        return (const wchar_t *)&unk_18020D2D4;
      case 0x678u:
        return (const wchar_t *)&unk_18020D2DC;
      case 0x6D6u:
        return (const wchar_t *)&unk_18020D2E8;
    }
    return 0LL;
  }
  if ( a1 <= 0x3399u )
  {
    if ( a1 == 13209 )
      return L"fm";
    if ( a1 > 0x3378u )
    {
      if ( a1 > 0x338Au )
      {
        if ( a1 > 0x3390u )
        {
          switch ( a1 )
          {
            case 0x3395u:
              return (const wchar_t *)&unk_18020D598;
            case 0x3396u:
              return aM;
            case 0x3397u:
              return aD;
            case 0x3398u:
              return aK_1;
          }
        }
        else
        {
          switch ( a1 )
          {
            case 0x3390u:
              return L"Hz";
            case 0x338Bu:
              return L"nF";
            case 0x338Cu:
              return (const wchar_t *)&unk_18020D570;
            case 0x338Du:
              return (const wchar_t *)&unk_18020D578;
            case 0x338Eu:
              return L"mg";
            case 0x338Fu:
              return L"kg";
          }
        }
      }
      else
      {
        if ( a1 == 13194 )
          return L"pF";
        if ( a1 > 0x3383u )
        {
          switch ( a1 )
          {
            case 0x3384u:
              return L"kA";
            case 0x3385u:
              return L"KB";
            case 0x3386u:
              return L"MB";
            case 0x3387u:
              return L"GB";
          }
        }
        else
        {
          switch ( a1 )
          {
            case 0x3383u:
              return L"mA";
            case 0x3379u:
              return aEm_0;
            case 0x337Au:
              return L"IU";
            case 0x3380u:
              return L"pA";
            case 0x3381u:
              return L"nA";
            case 0x3382u:
              return (const wchar_t *)&unk_18020D530;
          }
        }
      }
      return 0LL;
    }
    if ( a1 == 13176 )
      return aEm;
    if ( a1 > 0x1D46u )
    {
      if ( a1 > 0x3372u )
      {
        switch ( a1 )
        {
          case 0x3373u:
            return L"AU";
          case 0x3375u:
            return L"oV";
          case 0x3376u:
            return L"pc";
          case 0x3377u:
            return L"dm";
        }
        return 0LL;
      }
      if ( a1 == 13170 )
        return L"da";
      if ( a1 != 8174 )
      {
        switch ( a1 )
        {
          case 0x309Fu:
            return (const wchar_t *)&unk_18020D4C0;
          case 0x30FFu:
            return (const wchar_t *)&unk_18020D4C8;
          case 0x32CCu:
            return L"Hg";
          case 0x32CEu:
            return L"eV";
        }
        return 0LL;
      }
      return (const wchar_t *)&unk_18020D2A4;
    }
    if ( a1 == 7494 )
      return L"ae";
    if ( a1 <= 0x1B40u )
    {
      switch ( a1 )
      {
        case 0x1B40u:
          return (const wchar_t *)">\x1B5\x1B";
        case 0x1B0Au:
          return (const wchar_t *)"\t\x1B5\x1B";
        case 0x1B0Cu:
          return (const wchar_t *)"\v\x1B5\x1B";
        case 0x1B12u:
          return (const wchar_t *)&unk_18020D490;
        case 0x1B3Bu:
          return (const wchar_t *)":\x1B5\x1B";
        case 0x1B3Du:
          return (const wchar_t *)"<\x1B5\x1B";
      }
      return 0LL;
    }
    switch ( a1 )
    {
      case 0x1B41u:
        return (const wchar_t *)"?\x1B5\x1B";
      case 0x1B43u:
        return (const wchar_t *)"B\x1B5\x1B";
      case 0x1D01u:
        return L"AE";
      case 0x1D02u:
        return L"ae";
      case 0x1D2Du:
        return L"AE";
    }
    return 0LL;
  }
  switch ( a1 )
  {
    case 0x339Au:
      result = L"nm";
      break;
    case 0x339Bu:
      result = (const wchar_t *)&unk_18020D5C8;
      break;
    case 0x339Cu:
      result = L"mm";
      break;
    case 0x339Du:
      result = L"cm";
      break;
    case 0x339Eu:
      result = L"km";
      break;
    case 0x339Fu:
      result = aM_4;
      break;
    case 0x33A0u:
      result = aCm;
      break;
    case 0x33A1u:
      result = aM_3;
      break;
    case 0x33A2u:
      result = aK;
      break;
    case 0x33A3u:
      result = aM_1;
      break;
    case 0x33A4u:
      result = aCm_0;
      break;
    case 0x33A5u:
      result = aM_2;
      break;
    case 0x33A6u:
      result = aK_0;
      break;
    case 0x33A9u:
      result = L"Pa";
      break;
    case 0x33B0u:
      result = L"ps";
      break;
    case 0x33B1u:
      result = L"ns";
      break;
    case 0x33B2u:
      result = (const wchar_t *)&unk_18020D638;
      break;
    case 0x33B3u:
      result = L"ms";
      break;
    case 0x33B4u:
      result = L"pV";
      break;
    case 0x33B5u:
      result = L"nV";
      break;
    case 0x33B6u:
      result = (const wchar_t *)&unk_18020D658;
      break;
    case 0x33B7u:
      result = L"mV";
      break;
    case 0x33B8u:
      result = L"kV";
      break;
    case 0x33B9u:
      result = L"MV";
      break;
    case 0x33BAu:
      result = L"pW";
      break;
    case 0x33BBu:
      result = L"nW";
      break;
    case 0x33BCu:
      result = (const wchar_t *)&unk_18020D688;
      break;
    case 0x33BDu:
      result = L"mW";
      break;
    case 0x33BEu:
      result = L"kW";
      break;
    case 0x33BFu:
      result = L"MW";
      break;
    case 0x33C0u:
      result = aK_2;
      break;
    case 0x33C1u:
      result = aM_0;
      break;
    case 0x33C3u:
      result = L"Bq";
      break;
    case 0x33C4u:
      result = L"cc";
      break;
    case 0x33C5u:
      result = L"cd";
      break;
    case 0x33C8u:
      result = L"dB";
      break;
    case 0x33C9u:
      result = L"Gy";
      break;
    case 0x33CAu:
      result = L"ha";
      break;
    case 0x33CBu:
      result = L"HP";
      break;
    case 0x33CCu:
      result = L"in";
      break;
    case 0x33CDu:
      result = L"KK";
      break;
    case 0x33CEu:
      result = L"KM";
      break;
    case 0x33CFu:
      result = L"kt";
      break;
    default:
      return 0LL;
  }
  return result;
}
